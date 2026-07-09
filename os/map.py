import threading
import time

request_tokens = 5
lock = threading.Lock()

def rate_limit(user_id):
    global request_tokens
    with lock:
        if request_tokens > 0:
            request_tokens -= 1
            print(f"User {user_id} is allowed to make a request.")
        else:
            print(f"User {user_id}'s request is not allowed.")

def refill_tokens():
    global request_tokens
    while True:
        time.sleep(5)  # refill every 5 seconds
        with lock:
            request_tokens = 5
            print("Tokens refilled to 5.")

# Start background thread for token refill
threading.Thread(target=refill_tokens, daemon=True).start()

# Simulate user requests
for i in range(10):
    threading.Thread(target=rate_limit, args=(i,)).start()
    time.sleep(0.5)  # simulate delay between user requests