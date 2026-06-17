#include "gentic.h"

//Initialize population with bits
void init_population(Individual population[]){
    for (int i = 0; i < POPULATION_SIZE;i++){
        for(int j =0; j < CHROMOSOME_LENGTH; j++){
            population[i].genes[j] = rand() % 2;
        }
        population[i].fitness =0;
    }
}

// print a single individual as a binary string
void print_individual(Individual *ind){
    for(int i =0; i < CHROMOSOME_LENGTH;i++){
        printf("%d", ind->genes[i]);
    }
    printf(" [fitness: %d]", ind->fitness);
}
//print entire population 

void print_population(Individual population[]){
    printf("\n===================Population==============================\n");
    for(int i =0; i<POPULATION_SIZE;i++){
        printf("Individual %2d: ", i);
        print_individual(&population[i]);
        printf("\n");
    }
    printf("================================================================\n");
}

int calculate_fitness(int genes[]){
    int fitness = 0;
    for(int i =0; i< CHROMOSOME_LENGTH; i++){
        if(genes[i]==1){
            fitness++;
        }
    }
    return fitness;
}

void evaluate_fitness(Individual population[]){
    for(int i =0; i<POPULATION_SIZE; i++){
        population[i].fitness=calculate_fitness(population[i].genes);
    }
}

void selection(Individual population[], Individual new_population[]){
    int tournament_size=3;
    for (int i =0; i<POPULATION_SIZE;i++){
        int best_idx=rand()%POPULATION_SIZE;

        for(int j=1; j<tournament_size;j++){
            int contender =rand()%POPULATION_SIZE;
            if(population[contender].fitness>population[best_idx].fitness){
                best_idx=contender;
            }
        }
        new_population[i] =population[best_idx];
    }
}

void crossover(Individual parent1, Individual parent2, Individual *child1, Individual *child2){
    *child1 = parent1;
    *child2= parent2;
    if((double)rand()/RAND_MAX<CROSSOVER_RATE){
        int crossover_point = rand()%(CHROMOSOME_LENGTH-1)+1;
        for(int i=crossover_point;i<CHROMOSOME_LENGTH;i++){
            child1->genes[i]=parent2.genes[i];
            child2->genes[i]=parent1.genes[i];
        }
    }
}
void mutate(Individual *ind){
    for(int i =0; i<CHROMOSOME_LENGTH;i++){
        if((double)rand() / RAND_MAX < MUTATION_RATE){
            ind->genes[i] = !ind->genes[i];
        }
    }
}
void evolve(Individual population[]){
    Individual new_population[POPULATION_SIZE];
    Individual selected_population[POPULATION_SIZE];
    evaluate_fitness(population);
    selection(population, selected_population);

    for(int i = 0; i< POPULATION_SIZE; i+=2){
        if(i+1< POPULATION_SIZE){
            crossover(selected_population[i],selected_population[i+1], &new_population[i], &new_population[i+1]);
            mutate(&new_population[i]);
            mutate(&new_population[i+1]);
        }else{
            new_population[i] = selected_population[i];
            mutate(&new_population[i]);
        }
    }
    for(int i =0; i<POPULATION_SIZE;i++){
        population[i]=new_population[i];
    }
}
void print_best_individual(Individual population[]){
    int best_idx =0;
    for(int i =1;i<POPULATION_SIZE; i++){
        if(population[i].fitness> population[best_idx].fitness){
            best_idx =i;
        }
    }
    printf("\nBest individual: ");
    print_individual(&population[best_idx]);
    printf("\n");

}