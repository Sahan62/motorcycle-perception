
### Positional Tracking

The **ZED Mini** uses stereo vision and its integrated IMU (Visual-Inertial Odometry) to estimate the camera's position and orientation in 3D space.

The ZED SDK provides a **6DoF pose**, consisting of:

- **Translation (X, Y, Z):** Estimated camera position in meters.
- **Orientation (Quaternion):** Estimated rotation of the camera.

In the **ELAKETRIC Motorcycle Perception** project, positional tracking could help estimate the motorcycle's movement and position. Combined with stereo depth measurements and cone detection, it could support **3D cone mapping, localization, and future path planning**.

Tracking accuracy, drift, and reliability must be evaluated before using these estimates for navigation.
