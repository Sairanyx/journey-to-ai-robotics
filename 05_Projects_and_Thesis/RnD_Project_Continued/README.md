# R&D Project, continued: TAPE and Sim2Real

| Credits | Status | When | Where |
|---|---|---|---|
| 8 | Not done yet | Spring 2027 | Turku University of Applied Sciences |

## Plan

In autumn 2026 our team built two systems in the same lab:

- **[TAPE](https://github.com/Sairanyx/penalty-system)**, which scores how an RC car drives from four calibrated ceiling cameras, with a penalty every 40 ms.
- **[Sim2Real RL car](https://github.com/Sairanyx/sim2real-rl-car)**, a car trained in simulation with Soft Actor-Critic that drove a real track and won 1st place in the Autonomous Car RL Challenge 2026.

The next step is to connect them, so that TAPE's live penalties can be used to evaluate the reinforcement learning cars on the real track, and possibly to feed back into training.

## What I expect to learn

- Integrating a computer vision system with a robotics control loop
- Evaluating RL policies on real hardware with objective, automatic scoring
- Closing the gap between simulation and the real world
