#include "gentic.h"

int main(){
    //seed random number generator
    srand(time(NULL));
    printf("-------------------------------------------------------------\n");
    printf("                        Genetic Algorithm                      ");
    printf("Configuration: \n");
    printf("Population size: %d \n", POPULATION_SIZE);
    printf("Chromosome Length: %d bits", CHROMOSOME_LENGTH);
    printf("Each individual is a random binary string \n\n");

    Individual population[POPULATION_SIZE];
    printf("Initializing population with random bits.\n");
    init_population(population);
    print_population(population);

    for (int gen = 0; gen< GENERATIONS;gen++){
        evolve(population);
        if(gen%10==0){
            printf("\n--- Generation %d ---\n", gen);
            print_best_individual(population);
        }
    }
    printf("\n=============================================================\n");
    printf("Final population after %d generations:\n", GENERATIONS);
    print_population(population);
    print_best_individual(population);
    return 0;
}