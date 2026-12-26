
import os
from dotenv import load_dotenv
load_dotenv()
api_key=os.getenv("groq_key")

from groq import Groq

# Initialize the client; the API key is read from the environment variable GROQ_API_KEY
client = Groq(api_key=api_key)

def chat():
    print("Chatbot ready! Type 'quit' to exit.\n")
    messages = [
        {"role": "system", "content": "You are a helpful assistant."}
    ]

    while True:
        user_input = input("You: ")
        if user_input.lower() == "quit":
            break

        messages.append({"role": "user", "content": user_input})

        response = client.chat.completions.create(
            model="openai/gpt-oss-120b",  # Groq commonly used model
            messages=messages,
        )

        reply = response.choices[0].message.content
        print(f"Assistant: {reply}\n")
        messages.append({"role": "assistant", "content": reply})

if __name__ == "__main__":
    chat()