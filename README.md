# Smart Criminal Investigation System

## 1. Project Description

A C++ OOP project designed to organize investigation cases, evidence, suspects, and witnesses. It analyzes the available information using predefined rules and identifies the most supported hypothesis.

## 2. Classes

- **Evidence:** Stores evidence information.
- **Person:** Stores common personal information.
- **Suspect:** Inherits from Person and stores the suspect's relation to the case.
- **Witness:** Inherits from Person and stores witness testimony.
- **Case:** Manages case information, evidence, suspects, and witnesses.
- **Rule:** Stores analysis conditions and conclusions.
- **KnowledgeBase:** Contains predefined analysis rules.
- **InferenceEngine:** Analyzes evidence and witness statements, calculates support scores, and identifies the most supported hypothesis.

## 3. OOP Concepts

- Encapsulation
- Inheritance
- Polymorphism
- Composition
- Constructors
- Vectors
- Getters
- References and Const
- Loops and Conditions

## 4. Example

**Case:** The Missing Phone

- Evidence: Security camera recorded Ali Ahmed entering the classroom.
- Suspect 1: Ali Ahmed.
- Suspect 2: Omar Hassan.
- Witness: I saw Ali Ahmed in the classroom.

**Expected Result:**
- Ali Ahmed: Support Score = 2.
- Omar Hassan: Support Score = 0.

**Most Supported Hypothesis:** Ali Ahmed.

*Note: The result is an initial assessment and does not prove guilt.*

## 5. Project Files

- `Case.h`: Class declarations.
- `Case.cpp`: Function implementations.
- `main.cpp`: Main program.
