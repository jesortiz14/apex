import subprocess

def run_engine():
    print("[BRIDGE] Orchestrating core execution...")
    # Ejecuta el binario compilado del C++
    result = subprocess.run(['./core/engine'], capture_output=True)
    print(result.stdout.decode())

if __name__ == "__main__":
    run_engine()
