
### Spatial Mapping

The **ZED Mini** combines stereo depth sensing and positional tracking to reconstruct a 3D map of its surroundings. The ZED SDK can generate a **3D mesh or fused point cloud** from multiple camera observations.

In the **ELAKETRIC Motorcycle Perception** project, spatial mapping could help reconstruct the track environment and support future mapping and navigation research.

#### Experimental Findings

An initial spatial mapping experiment was conducted on the **NVIDIA Jetson Orin Nano (8 GB RAM)** using the ZED SDK.

The application was terminated by the Linux Out-of-Memory (OOM) killer due to excessive memory consumption.

- **Process:** `zed_spatial`
- **Memory usage at termination:** Approximately 4.8 GiB of anonymous RAM
- **System message:** `Out of memory: Killed process ... (zed_spatial)`
- **Result:** Spatial mapping could not be completed with the tested configuration.

#### Conclusion

Dense 3D spatial mapping can be memory-intensive on the Jetson Orin Nano. Future experiments should investigate lower mapping resolutions, reduced mapping ranges, and memory usage.

For ELAKETRIC, a more lightweight **landmark-based map containing detected traffic cone positions** may be a suitable alternative to dense 3D reconstruction.

Further spatial mapping experiments have been paused.
