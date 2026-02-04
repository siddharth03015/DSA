import cv2
import numpy as np

# Load the video or use webcam
cap = cv2.VideoCapture('video.mp4')  # Replace with 0 to use webcam

# Read the first frame
ret, first_frame = cap.read()
prev_gray = cv2.cvtColor(first_frame, cv2.COLOR_BGR2GRAY)

# Create HSV mask
hsv_mask = np.zeros_like(first_frame)
hsv_mask[..., 1] = 255  # Full saturation

while cap.isOpened():
    ret, frame = cap.read()
    if not ret:
        break

    gray = cv2.cvtColor(frame, cv2.COLOR_BGR2GRAY)

    # Calculate dense optical flow
    flow = cv2.calcOpticalFlowFarneback(prev_gray, gray, 
                                        None, 
                                        0.5, 3, 15, 3, 5, 1.2, 0)

    # Convert flow to polar coordinates (magnitude and angle)
    magnitude, angle = cv2.cartToPolar(flow[..., 0], flow[..., 1])

    # Set HSV mask
    hsv_mask[..., 0] = angle * 180 / np.pi / 2  # Hue (direction)
    hsv_mask[..., 2] = cv2.normalize(magnitude, None, 0, 255, cv2.NORM_MINMAX)  # Value (speed)

    # Convert HSV to BGR for display
    rgb_representation = cv2.cvtColor(hsv_mask, cv2.COLOR_HSV2BGR)

    cv2.imshow('Dense Optical Flow', rgb_representation)

    # Update previous frame
    prev_gray = gray

    if cv2.waitKey(1) & 0xFF == ord('q'):
        break

cap.release()
cv2.destroyAllWindows()
