# Reinforcement Learning

| Credits | Grade | Where | When |
|---|---|---|---|
| 5 | 5 / 5 | Turku University of Applied Sciences | Autumn 2026 |

## What I learned

**Fundamentals**

- Multi-armed bandits and the exploration and exploitation trade-off: ε-greedy, optimistic initial values and UCB
- Markov decision processes: states, actions, dynamics, rewards and discounting
- Value functions V(s) and Q(s,a), the Bellman equations and optimality
- Dynamic programming: policy evaluation, policy iteration and value iteration

**Learning from samples**

- Monte Carlo prediction and control: first-visit and every-visit, exploring starts and ε-soft policies
- Off-policy learning with importance sampling
- TD(0) prediction: the TD error and bootstrapping, compared with Monte Carlo and dynamic programming
- TD control: Sarsa, Q-learning and Expected Sarsa
- Model-based RL and planning with Dyna-Q

**Function approximation and policy gradients**

- Linear value approximation, state aggregation and tile coding
- Semi-gradient TD, and the deadly triad of function approximation, bootstrapping and off-policy learning that can make training diverge
- The policy gradient theorem and REINFORCE
- Actor-critic methods, and the theory behind PPO and SAC

**Lab track with a Donkey Car**

- Collecting driving data in Docker and behavioural cloning, a supervised model that copies human driving
- Gym wrappers, observation and action spaces, and Stable-Baselines3 with PPO and SAC
- Reward engineering, hyperparameter tuning and domain randomisation
- Exporting the policy to ONNX on a Jetson Orin Nano and trials on a physical track

Course project: [sim2real-rl-car](https://github.com/Sairanyx/sim2real-rl-car), 1st place in the Autonomous Car RL Challenge 2026.

## In this folder

A sample of the bigger homework.

- [Multi_Armed_Bandit.ipynb](Multi_Armed_Bandit.ipynb): a 10-armed bandit testbed comparing ε-greedy, optimistic initial values and UCB by average reward and how often each picks the best arm
- [Recycling_Robot_MDP.ipynb](Recycling_Robot_MDP.ipynb): the recycling robot as an MDP, with stochastic transitions, simulated trajectories, discounted return and the effect of γ
- [Dynamic_Programming_Gridworld.ipynb](Dynamic_Programming_Gridworld.ipynb): a robot gridworld solved with Bellman updates, policy evaluation, policy iteration and value iteration, with the optimal values and policy plotted
- [Monte_Carlo_Blackjack.ipynb](Monte_Carlo_Blackjack.ipynb): first-visit Monte Carlo prediction of Blackjack state values, and a small importance sampling example

Senior Lecturer, Computer Scientist, AI Specialist: Golnaz Sahebi

Official course description: [TUAS study guide, TT00DM63](https://opinto-opas.turkuamk.fi/21632/en/21715/21716/1416/0/32491?lang=en)
