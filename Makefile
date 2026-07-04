all:
	g++ -O3 -fopenmp core/engine.cpp -o core/engine
	@echo "Engine Compiled Successfully with OpenMP."
