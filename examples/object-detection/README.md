
### Object Detection

The **ZED Mini** supports AI-based object detection through the ZED SDK. By combining neural network detection with stereo depth sensing, the SDK can estimate an object's **class, 2D/3D bounding box, and 3D position**. Optional tracking provides object IDs and velocity estimates across frames.

In the **ELAKETRIC Motorcycle Perception** project, object detection could be used to identify traffic cones and determine their positions relative to the camera. This information could support future **cone mapping, localization, and path planning**.

**Important:** The ZED SDK's pretrained models do not provide a dedicated traffic-cone class. A custom-trained detector may be required.

Object detection performance and memory consumption on the Jetson Orin Nano still need to be evaluated.
