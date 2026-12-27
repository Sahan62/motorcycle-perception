
# Development Roadmap

## Motorcycle Perception – ELAKETRIC

This roadmap describes the proposed development process for a stereo-camera-based perception, localization, mapping, and navigation system.

The exact project scope is not yet finalized. Milestones will be adapted as requirements become clearer.

## Development Principles

- C++ as the primary implementation language.
- Modular architecture with clearly defined interfaces.
- Incremental development with working and testable milestones.
- Reproducible experiments and measurable evaluation criteria.
- Git-based version control and documented technical decisions.
- Reuse of established libraries where appropriate.

## Milestone 0 – Project Definition

**Goal:** Establish a clear project scope and technical foundation.

Tasks:
- [ ] Document preliminary requirements and open questions.
- [ ] Identify system boundaries and external interfaces.
- [ ] Define initial success criteria.
- [ ] Establish repository conventions and development workflow.
- [ ] Review requirements with the project supervisor.

**Deliverable:** Requirements document and reviewed development roadmap.

## Milestone 1 – C++ Development Foundation

**Goal:** Create a reproducible C++ development environment.

Tasks:
- [ ] Set up a CMake-based C++17 project.
- [ ] Establish `src/`, `include/`, and `tests/` directories.
- [ ] Configure compiler warnings and debugging.
- [ ] Set up automated unit tests.
- [ ] Document build and execution instructions.
- [ ] Verify the build on the NVIDIA Jetson Orin Nano.

**Deliverable:** A minimal C++ application that builds and passes its tests.

## Milestone 2 – Stereo Camera Integration

**Goal:** Access and process ZED Mini camera data in C++.

Tasks:
- [ ] Initialize and configure the ZED Mini.
- [ ] Retrieve stereo images.
- [ ] Retrieve depth measurements.
- [ ] Access and export 3D point clouds.
- [ ] Handle camera and SDK errors.
- [ ] Measure processing frequency and resource usage.

**Deliverable:** A working C++ camera module and documented test results.

## Milestone 3 – Visual Odometry and Pose Estimation

**Goal:** Investigate camera-based motion estimation.

Tasks:
- [ ] Retrieve 6DoF camera poses.
- [ ] Define coordinate frames and transformation conventions.
- [ ] Record trajectories and tracking status.
- [ ] Evaluate repeatability and return-to-start error.
- [ ] Investigate tracking stability under different conditions.

**Deliverable:** A reproducible pose-estimation experiment with quantitative results.

## Milestone 4 – Cone Detection and 3D Localization

**Goal:** Detect track cones and estimate their positions.

Tasks:
- [ ] Define the required cone classes and test scenarios.
- [ ] Select and evaluate suitable detection methods.
- [ ] Integrate camera depth for 3D cone positioning.
- [ ] Create or collect representative evaluation data.
- [ ] Measure detection quality, position error, and runtime.

**Deliverable:** A testable cone-perception module.

## Milestone 5 – Mapping and Localization

**Goal:** Investigate map construction and localization within the map.

Tasks:
- [ ] Define a suitable map representation.
- [ ] Integrate estimated camera motion and detected landmarks.
- [ ] Investigate map updates and localization methods.
- [ ] Evaluate existing SLAM approaches when appropriate.
- [ ] Quantify localization consistency and mapping quality.

**Deliverable:** A demonstrable mapping and localization prototype.

## Milestone 6 – Path Planning

**Goal:** Generate a feasible path from available perception and map information.

Tasks:
- [ ] Define the planner's inputs and outputs.
- [ ] Derive track boundaries from detected landmarks.
- [ ] Implement and evaluate a basic path-generation approach.
- [ ] Investigate geometric and vehicle-related constraints.
- [ ] Test the planner on representative scenarios.

**Deliverable:** A path-planning prototype with reproducible tests.

## Milestone 7 – System Integration and Evaluation

**Goal:** Integrate the validated modules into a demonstrable system.

Tasks:
- [ ] Define and validate component interfaces.
- [ ] Evaluate ROS 2 integration if required.
- [ ] Measure latency, throughput, memory usage, and stability.
- [ ] Test representative end-to-end scenarios.
- [ ] Document limitations and future improvements.

**Deliverable:** An integrated demonstration and technical evaluation.

## Project Status

**Current milestone:** Milestone 0 – Project Definition

The milestone sequence is provisional. Scope, priorities, and acceptance criteria will be updated after requirements clarification.
