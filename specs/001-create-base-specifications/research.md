# Phase 0: Research & Discovery

## Objective
This document outlines the findings from the initial research phase for the Redundant Application Framework. The primary goals were to understand the technical constraints, clarify ambiguities in the specification, and establish a baseline for the design.

## Findings

### 1. Quectel QuecOpen SDK & API

*   **Documentation Availability**: The QuecOpen SDK and its detailed cellular API documentation for the RG650V module are not publicly available. Access requires direct contact with Quectel sales or their Field Application Engineers (FAEs).
*   **Inferred API Structure**: Based on related documents (e.g., Voice API, System Update Guide), the SDK likely provides a C-based API with header files defining function prototypes for various subsystems.
*   **Assumption**: We will assume a standard set of cellular API functions for getting network parameters, and for starting/stopping data connections. The actual function names and parameters will need to be substituted during implementation once the official documentation is obtained.
    *   Example assumed functions: `int quectel_get_signal_quality(SignalInfo* info);`, `int quectel_register_network(NetworkCallback cb);`, `int quectel_start_data_call();`

### 2. Cellular Signal Quality Thresholds

The specification requires clarification on the thresholds for triggering a 5G to 4G fallback. Based on industry standards for 5G network quality, the following metrics are relevant:

*   **RSRP (Reference Signal Received Power)**: Measures signal strength.
    *   **Excellent**: > -80 dBm
    *   **Good**: -80 dBm to -90 dBm
    *   **Poor/Fallback Trigger**: < -100 dBm
*   **RSRQ (Reference Signal Received Quality)**: Measures signal quality, including interference.
    *   **Excellent**: > -10 dB
    *   **Good**: -10 dB to -15 dB
    *   **Poor/Fallback Trigger**: < -20 dB
*   **SINR (Signal to Interference-plus-Noise Ratio)**: Measures signal clarity.
    *   **Excellent**: > 20 dB
    *   **Good**: 13 to 20 dB
    *   **Recommendation**: Add SINR to the monitored parameters for a more robust fallback decision.

### 3. Answering Open Questions from `spec.md`

*   **FR-008 (Fallback Thresholds)**: 
    *   **Recommendation**: Implement a configurable fallback trigger when **RSRP drops below -100 dBm** OR **RSRQ drops below -20 dB** for a sustained period (e.g., 3 consecutive readings).
*   **FR-009 (Automatic Reconnect to 5G)**:
    *   **Recommendation**: Yes, the system should prefer 5G. When on 4G, it should periodically scan for 5G availability. If a stable 5G signal (e.g., RSRP > -95 dBm and RSRQ > -18 dB) is detected for a sustained period, it should automatically attempt to switch back.
*   **NFR-002 (Fallback Time)**:
    *   **Recommendation**: A maximum of **30 seconds** is a reasonable target for the entire process of detecting failure and establishing a 4G connection.

## Conclusion
The primary blocker is the lack of official SDK documentation. The design will proceed based on the assumptions outlined above. The implementation will require a dedicated step to map the assumed API calls to the actual Quectel APIs once they are available.