# APEX: High-Performance Distributed Compute Engine

APEX is a C++17 engine designed for low-latency simulation of high-energy physical fields. Built for engineers who prioritize cycle-accurate efficiency over abstraction.

## Core Architecture
- **Engine:** C++17 (Optimized for SIMD and multi-core execution).
- **Orchestration:** Python 3.12 (Asynchronous node-to-node communication).
- **Communication:** Low-latency socket protocol for distributed node clusters.

## Performance Philosophy
"The codebase is the specification." 
APEX rejects bloated frameworks. We aim for raw compute-per-cycle. If your code isn't efficient, it doesn't make it to the main branch.

## Getting Started
```bash
# Build the engine
make

# Execute the orchestrator
python3 bridge/controller.py
