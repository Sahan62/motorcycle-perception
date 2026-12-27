
# Requirements and Project Scope

## 1. Project Context

**Project:** Motorcycle Perception – ELAKETRIC

**Development platform:**
- NVIDIA Jetson Orin Nano (8 GB)
- Stereolabs ZED Mini stereo camera

**Proposed primary implementation language:** C++17

**Current status:** Preliminary requirements analysis

The project investigates camera-based perception and navigation capabilities for an autonomous motorcycle.

The final project scope has not yet been agreed upon.

## 2. Preliminary Functional Requirements

The following requirements are potential project objectives and are not yet formally confirmed.

| ID | Function | Preliminary description | Status |
|---|---|---|---|
| FR-01 | Cone Detection | Detect track cones in camera images. | Open |
| FR-02 | 3D Cone Localization | Estimate the spatial positions of detected cones. | Open |
| FR-03 | Mapping | Construct a representation of the surrounding environment or track. | Open |
| FR-04 | Map Updating | Update an existing map using new observations. | Open |
| FR-05 | Localization | Determine the motorcycle's position relative to a map. | Open |
| FR-06 | Visual Odometry | Estimate camera motion from visual measurements. | Under evaluation |
| FR-07 | SLAM | Investigate simultaneous localization and mapping. | Open |
| FR-08 | Path Planning | Generate a feasible path using available track and map information. | Open |

## 3. Preliminary Non-Functional Requirements

The following topics require measurable targets before they can become verifiable requirements.

| ID | Category | Open requirement |
|---|---|---|
| NFR-01 | Performance | Required processing frequency and maximum latency |
| NFR-02 | Accuracy | Acceptable detection, depth, and localization errors |
| NFR-03 | Robustness | Behavior under changing lighting, motion, and tracking failure |
| NFR-04 | Computing | CPU, GPU, and memory limits on the Jetson |
| NFR-05 | Software | Required framework, interfaces, and integration constraints |
| NFR-06 | Reproducibility | Test data, documented procedures, and evaluation metrics |
| NFR-07 | Safety | Defined handling of invalid or unavailable perception results |

## 4. Open Questions for the Supervisor

1. **Project scope:** Which functions must be implemented, and which are optional?
2. **Cone detection:** Is detection sufficient, or are cone color, class, and 3D position required?
3. **Mapping:** Should the system create a map online, load a predefined map, or support both?
4. **Adaptive mapping:** Does this mean continuous map updating, handling changing cone positions, or something else?
5. **Localization:** Should the motorcycle localize within a known map or an initially unknown environment?
6. **SLAM:** Is a full SLAM system required, or is evaluating existing solutions sufficient?
7. **Path planning:** Is the goal a geometric centerline or a dynamically feasible motorcycle trajectory?
8. **System integration:** What data must be exchanged with the rest of the motorcycle system?
9. **Operating conditions:** What speeds, lighting conditions, and test environments are expected?
10. **Evaluation:** Which measurable results determine project success?

## 5. Existing Technical Work

The following technical groundwork has already been completed:

- ZED Mini camera successfully operated on the Jetson.
- Python-based depth access tested.
- ZED SDK positional tracking activated.
- Initial visual-odometry experiments and trajectory recordings performed.

These experiments are exploratory work and do not yet establish validated system accuracy.

## 6. Scope and Safety Boundaries

The initial development focus is perception, mapping, localization, and planning prototypes.

Vehicle actuation, real-world autonomous control, and safety-critical deployment are **not included in the currently defined scope**.

Any future integration with vehicle control requires separate requirements, safety analysis, and validation.

## 7. Requirement Status Definitions

- **Open:** Proposed but not confirmed.
- **Under evaluation:** Being investigated experimentally.
- **Confirmed:** Explicitly agreed upon.
- **Implemented:** Functionality exists.
- **Validated:** Defined acceptance criteria have been tested successfully.

## 8. Next Step

Review preliminary functional requirements, clarify the supervisor's expectations, and establish a first agreed project scope before committing to a system architecture.
