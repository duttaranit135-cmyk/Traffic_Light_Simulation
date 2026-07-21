
# 🚦 Traffic Light Simulation (C++)

A simple console-based Traffic Light Simulation built using C++. The program takes the duration of Red, Yellow, and Green lights from the user and continuously simulates a real traffic light system with a countdown timer.

---

## 📌 Features

- User-defined traffic light durations
- Red, Yellow, and Green light simulation
- Real-time countdown timer
- Automatic timer reset after each cycle
- Infinite traffic light loop
- Console screen refresh using `system("cls")`

---

## 🛠️ Technologies Used

- C++
- Windows API (`Sleep()`)
- Console Application

---

## 📂 Project Structure

```
Traffic-Light-Simulation/
│── main.cpp
│── README.md
│── LICENSE
│── .gitignore
```

---

## ▶️ How to Compile

Using g++:

```bash
g++ main.cpp -o traffic
```

---

## ▶️ How to Run

```bash
traffic.exe
```

---

## 💻 Sample Output

```
Enter RED light duration (in seconds): 5
Enter YELLOW light duration (in seconds): 2
Enter GREEN light duration (in seconds): 4

===== RED LIGHT =====
Time Left: 5 seconds

===== YELLOW LIGHT =====
Time Left: 2 seconds

===== GREEN LIGHT =====
Time Left: 4 seconds
```

The program automatically resets the timers and repeats the traffic light cycle continuously.

---

## 🚀 Future Improvements

- Add colored text for traffic lights
- Display traffic signal using ASCII art
- Add pedestrian crossing mode
- Add multiple traffic intersections
- GUI version using SFML or Qt

---

## 👨‍💻 Author

**Ranit Dutta**
B.Tech CSE(AIML) Student.

Learning C++, Python, DSA, and Generative AI.

---

## 📜 License

This project is licensed under the MIT License.