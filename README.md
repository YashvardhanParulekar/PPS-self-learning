
<div align="center">

# <span style="color:#06B6D4">Programming Through Problem Solving</span>

## 💻 PPS | Self-Learning Module

<img src="https://readme-typing-svg.demolab.com?font=JetBrains+Mono&weight=600&size=18&pause=1300&color=06B6D4&center=true&vCenter=true&width=760&height=40&lines=C+Programming+%7C+Debugging+%7C+Logic;File+Handling+%26+Record+Management;AI-Assisted+Code+Improvement;Problem+Solving+Through+Programming" alt="PPS Programming Topics"/>

[![Language](https://img.shields.io/badge/Language-C-00599C?style=for-the-badge&logo=c)](https://en.wikipedia.org/wiki/C_(programming_language))
[![IDE](https://img.shields.io/badge/IDE-Dev--C%2B%2B-2563EB?style=for-the-badge)](https://www.bloodshed.net/)
[![Platform](https://img.shields.io/badge/Platform-GitHub-181717?style=for-the-badge&logo=github)](https://github.com/)
[![Year](https://img.shields.io/badge/Academic_Year-2026--27-0891B2?style=for-the-badge)](https://github.com/)

</div>

---

## <span style="color:#06B6D4">🧑‍🎓 Student Profile</span>

| Particulars | Details |
|:---|:---|
| **Student Name** | Yashvardhan Parulekar |
| **Roll Number** | 75 |
| **Department** | Artificial Intelligence and Machine Learning (AIML) |
| **Institution** | D. Y. Patil College of Engineering and Technology |
| **Academic Year** | 2026–27 |
| **Subject** | Programming Through Problem Solving |

---

## <span style="color:#06B6D4">📘 About This Repository</span>

This repository documents the practical implementation of the **PPS Self-Learning Module**, focusing on C programming, debugging methodologies and file management.

**Key Highlights:**
- AI-assisted identification and resolution of programming errors.
- Syntax, logical and iterative control-flow corrections.
- File input/output operations and record management.
- Structured code documentation and GitHub version control.

---

## <span style="color:#8B5CF6">🗂️ Assignment Overview</span>

| Assignment | Topic | Implementation | Source File |
|:---:|:---|:---|:---|
| **1A** | Syntax Error | Corrected declaration and input statements | `assignment1_a.c` |
| **1B** | Logical Error | Replaced assignment with relational comparison | `assignment1_b.c` |
| **1C** | Infinite Loop | Rectified counter increment and termination logic | `assignment1_c.c` |
| **2** | File Handling | Implemented student data writing and retrieval | `assignment2.c` |
| **3** | Multiple Records | Managed three student records using loops | `assignment3.c` |
| **4** | GitHub | Established repository and project documentation | `README.md` |
| **5** | AI Documentation | Incorporated explanatory comments into code | `assignment5.c` |

---

## <span style="color:#DC2626">🧩 Assignment 1 — AI-Assisted Debugging</span>

Identifying and resolving three fundamental programming errors using AI-assisted analysis.

### 1A — Syntax Error

**File:** `assignment1_a.c`

| Error Identified | Correction Implemented |
|:---|:---|
| Missing semicolon and incorrect `scanf()` argument | Added `;` and passed `&age` to `scanf()` |

```c
// Incorrect
int age
scanf("%d", age);

// Corrected
int age;
scanf("%d", &age);
```

### 1B — Logical Error

**File:** `assignment1_b.c`

| Error Identified | Correction Implemented |
|:---|:---|
| Assignment operator (`=`) used instead of comparison | Replaced with relational operator (`>=`) |

```c
// Incorrect
if (marks = 40)

// Corrected
if (marks >= 40)
```

### 1C — Infinite Loop

**File:** `assignment1_c.c`

| Error Identified | Correction Implemented |
|:---|:---|
| Counter increment prevented loop termination | Replaced `count++` with `count--` |

```c
// Incorrect
while (count > 0) {
    count++;
}

// Corrected
while (count > 0) {
    count--;
}
```

---

## <span style="color:#0EA5E9">📁 Assignment 2 — File Input and Output</span>

**Source:** `assignment2.c`

Implemented a file-handling program to store and retrieve student information through `student.txt`.

| Function | Application |
|:---|:---|
| `fopen()` | Opens or creates a file |
| `scanf()` | Accepts student information |
| `fprintf()` | Writes formatted data |
| `fgets()` | Retrieves stored text |
| `fclose()` | Closes the file safely |

**Outcome:** Successfully demonstrated persistent data storage and retrieval using standard C file-handling functions.

---

## <span style="color:#EA580C">🧾 Assignment 3 — Multiple Record Management</span>

**Source:** `assignment3.c`

Developed a loop-based program to accept and store three student records in `class_records.txt`.

**Implementation Highlights:**
- Initialised record count using `n = 3`.
- Utilised a `for` loop for repetitive data entry.
- Captured roll number, name and marks.
- Stored records using `fprintf()`.
- Retrieved information using `fgets()`.

**Outcome:** Demonstrated efficient handling of multiple records through iterative programming and file operations.

---

## <span style="color:#16A34A">🌐 Assignment 4 — GitHub Repository</span>

Organised and published the assignment files through GitHub, establishing a structured environment for source-code management and project documentation.

| Component | Details |
|:---|:---|
| Repository | `PPS-Self-Learning` |
| Visibility | Public |
| Documentation | `README.md` |
| Version Control | Git |
| Source Files | C programming assignments |

---

## <span style="color:#9333EA">🤖 Assignment 5 — AI-Based Code Documentation</span>

**Source:** `assignment5.c`

Enhanced the Assignment 3 program with meaningful comments and structured explanations.

**Documentation Covers:**
- Variable declarations and initialisation.
- File opening modes and operations.
- Input collection and record processing.
- Formatted data writing and retrieval.
- Loop execution and file termination.

**Outcome:** Improved source-code readability, maintainability and conceptual understanding.

---

## <span style="color:#0891B2">⚙️ Development Environment</span>

| Tool | Purpose |
|:---|:---|
| C Language | Core programming |
| Dev-C++ | Code development and execution |
| GCC | Compilation |
| Git | Version management |
| GitHub | Repository hosting |
| AI Tools | Debugging and documentation |

**Execution:** Open the required `.c` file in Dev-C++ and select **Execute → Compile & Run (F11)**.

---

## <span style="color:#7C3AED">📂 Repository Structure</span>

```text
PPS-Self-Learning/
│
├── assignment1_a.c
├── assignment1_b.c
├── assignment1_c.c
├── assignment2.c
├── assignment3.c
├── assignment5.c
└── README.md
```

---

## <span style="color:#06B6D4">🎯 Learning Outcomes</span>

- Strengthened programming logic and analytical thinking.
- Developed proficiency in debugging and error resolution.
- Acquired practical knowledge of file management.
- Understood iterative structures and conditional execution.
- Improved code documentation and repository management.

---

<div align="center">

## <span style="color:#06B6D4">🚀 Learning Through Programming</span>

**Yashvardhan Parulekar | AIML | 2026–27**

<img src="https://img.shields.io/badge/Developed%20With-C%20Programming-00599C?style=flat-square&logo=c"/>
<img src="https://img.shields.io/badge/Hosted%20On-GitHub-181717?style=flat-square&logo=github"/>

*Building logic. Refining skills. Creating solutions.*

<img src="https://capsule-render.vercel.app/api?type=waving&height=110&section=footer&color=0:0891B2,100:7C3AED" alt="Footer"/>

</div>
