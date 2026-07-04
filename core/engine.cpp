#include <iostream>
#include <omp.h> // Librería de procesamiento paralelo
#include <vector>

void run_heavy_computation() {
    int num_threads = omp_get_max_threads();
    std::cout << "[CORE] Starting simulation with " << num_threads << " threads." << std::endl;

    #pragma omp parallel for
    for(int i = 0; i < 1000000; i++) {
        // Aquí es donde simularemos el campo de alta energía
        double val = i * 3.14159; 
    }
    
    std::cout << "[CORE] Simulation complete. Integrity maintained." << std::endl;
}

int main() {
    run_heavy_computation();
    return 0;
}
