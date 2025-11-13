import threading
import time
def tarefa_thread(nome, duracao):
    print(f"Thread {nome}: Iniciando...")
    time.sleep(duracao) # Simula algum trabalho
    print(f"Thread {nome}: Finalizada.")
print("Programa principal: Iniciando threads.")
# Criação das threads
thread1 = threading.Thread(target=tarefa_thread, args=("Thread A", 2))
thread2 = threading.Thread(target=tarefa_thread, args=("Thread B", 3))
thread3 = threading.Thread(target=tarefa_thread, args=("Thread C", 1))
# Inicia a execução das threads
thread1.start()
thread2.start()
thread3.start()
# Aguarda as threads terminarem
thread1.join()
thread2.join()
thread3.join()
print("Programa principal: Todas as threads finalizaram.")