
import requests

MODEL = "gemma4:12b"  # 👈 use the exact name from `ollama list`

def chat():
    messages = [{"role": "system", "content": "You are a helpful assistant."}]
    print("Chatbot ready! Type 'quit' to exit.\n")

    while True:
        user_input = input("You: ")
        if user_input.lower() in ("quit", "exit"):
            print("Goodbye!")
            break

        messages.append({"role": "user", "content": user_input})

        response = requests.post(
            "http://localhost:11434/api/chat",
            json={"model": MODEL, "messages": messages, "stream": False},
        )

        reply = response.json()["message"]["content"]
        print(f"Bot: {reply}\n")

        messages.append({"role": "assistant", "content": reply})

if __name__ == "__main__":
    chat()