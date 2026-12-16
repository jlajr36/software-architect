
# Penny Simulator

A C++ modeling and simulation project based on
the falling penny problem.

## Features

- Ideal free fall
- Air resistance
- Euler numerical integration
- Simulation state recording
- Velocity and position tracking

## Requirements

- C++11 or newer
- Code::Blocks

## Physics

Gravity:
a = g

Gravity with quadratic air resistance:
a = g - F_drag / m

Drag force:
F_drag = 0.5 * rho * Cd * A * v^2
