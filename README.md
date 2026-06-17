# Genetic Algorithm in C

A simple implementation of a genetic algorithm in C that evolves a population of binary strings to maximize the number of 1's.

## Features
- Tournament selection
- Single-point crossover
- Bit-flip mutation
- Configurable population size and chromosome length
- Fitness evaluation

## Configuration Parameters
| Parameter | Value | Description |
|-----------|-------|-------------|
| POPULATION_SIZE | 10 | Number of individuals in the population |
| CHROMOSOME_LENGTH | 8 | Length of each binary chromosome |
| GENERATIONS | 50 | Maximum number of generations |
| MUTATION_RATE | 0.1 | Probability of bit mutation |
| CROSSOVER_RATE | 0.8 | Probability of crossover occurring |

## How It Works
1. Initialize population with random binary strings
2. Evaluate fitness of each individual
3. Select parents using tournament selection
4. Apply crossover to create offspring
5. Mutate offspring with a small probability
6. Replace population with new generation
7. Repeat until maximum generations reached

## Compilation
```bash
gcc -o genetic main.c gentic.c
