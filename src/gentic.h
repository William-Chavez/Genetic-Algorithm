#ifndef GENETIC_H 
#define GENETIC_H

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define POPULATION_SIZE 10
#define CHROMOSOME_LENGTH 8
#define GENERATIONS 50
#define MUTATION_RATE 0.1
#define CROSSOVER_RATE 0.8

// data structure for an individual in a population.
typedef struct{
    int genes[CHROMOSOME_LENGTH];
    int fitness;
} Individual;

//function prototypes
void init_population(Individual population[]);
void print_individual(Individual *ind);
void print_population(Individual population[]);
void evaluate_fitness(Individual population[]);
int calculate_fitness(int genes[]);
void selection(Individual population[], Individual new_population[]);
void crossover(Individual parent1, Individual parent2, Individual *child1, Individual *child2);
void mutate(Individual *ind);
void evolve(Individual population[]);
void print_best_individual(Individual population[]);

#endif