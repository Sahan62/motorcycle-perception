
### Stereo Vision

Stereo vision estimates depth by comparing images captured simultaneously from two cameras. The horizontal displacement of corresponding image points, called **disparity**, is used to calculate their distance:

\[
Z = \frac{f \cdot B}{d}
\]

The **ZED Mini** uses this principle to generate depth maps and 3D point clouds.

In the **ELAKETRIC Motorcycle Perception** project, stereo vision can help determine the distance and 3D position of detected traffic cones, providing spatial information for future mapping, localization, and path planning.
