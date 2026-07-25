# Typing-Tutor

A simple C++ console application designed to help users measure and improve their typing speed and accuracy through practice sentences.

---

## Objective

The primary goal of this program is to help users enhance their typing accuracy and speed by providing predefined practice sentences, offering real-time performance feedback based on elapsed time and character precision.

---

## Features & Components

* **Predefined Practice Sentences:** Utilizes a curated set of text prompts to test typing accuracy.
* **Accuracy Tracking:** Compares character-by-character user input against original text to compute exact accuracy percentage.
* **Precision Timing:** Employs the C++ `<chrono>` library to precisely track start and finish times.
* **Instant Feedback:** Displays final accuracy metrics and total time taken upon completion.

---

## Built With

* **Language:** C++
* **Libraries:** Standard I/O (`<iostream>`), String Manipulation (`<string>`), High-Resolution Timing (`<chrono>`)

---

## How It Works

1. **Prompt Display:** The application presents predefined sentences line-by-line.
2. **User Input:** Sentences are entered via standard keyboard input (`getline`).
3. **Evaluation:**
   * **Accuracy:** Total correct characters / Total standard characters $\times 100$
   * **Time Taken:** Calculated elapsed duration in seconds.
4. **Results:** Outputs final accuracy (%) and completion duration.

---

## Sample Results:

Upon finishing the exercise, the program provides:
* **Typing Accuracy:** `X%`
* **Time Taken:** `Y seconds`
