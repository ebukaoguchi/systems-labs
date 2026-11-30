# Module: Making Decisions — Branching in C++

**Pathway stage:** 01 · Source code
**Course:** SCIS 123 C++ Programming — Lab 5 (Fall 2026)
**Format:** One lab session · **Level:** Introductory programming, after variables, input/output, arithmetic, and the `switch` preview in Lab 4; branching taught in full

## Why this module exists

Every program before this lab ran in a straight line: read, compute, print, end. This lab is where the line bends. Branching lets a program make decisions, executing or skipping code depending on whether a condition is true or false, and the lab teaches the three forms in the order they are needed: `if` for one path, `if` / `else` for two, `if` / `else if` / `else` for a ladder of conditions, and `switch` as the alternative when the choice is between specific values.

One program carries the whole session: a simple calculator. The class first builds it with an `else if` chain, then rebuilds it reading its numbers as strings and converting with `stoi`, and is finally set the same calculator as the in-class exercise, this time in `switch`. Building one program three ways is the point. The comparison table at the end of the deck (`else if` tests ranges and complex conditions; `switch` matches specific values and suits menus) stops being a table to memorise once the student has written the same decision in both forms and felt where each one strains.

Two error cases recur in every version, and both are handled by branching itself: division by zero is guarded by a nested `if` inside the branch that needs it, and an invalid operator falls through to the final `else`. The student learns early that deciding what a program refuses to do is part of writing it.

## Learning objectives

By the end of this lab, students can:

- Explain what branching is: a program executing different code depending on whether a condition is true or false.
- Write an `if` statement, and state what happens when its condition is false: nothing inside it executes.
- Use `if` / `else` when a decision has exactly two paths, and trace which block runs for a given input.
- Build an `if` / `else if` / `else` chain for multiple conditions, and explain that conditions are checked from top to bottom and the remaining branches are skipped once one is true.
- Explain why the order of an `else if` chain matters, using a grade ladder: `score >= 70` tested before `score >= 90` would swallow every A.
- Nest an `if` inside a branch to guard a case the branch cannot handle, such as division by zero.
- Read numeric input as a `string` and convert it with `stoi`, reusing the tool from Lab 4 in a second role.
- Write a `switch` statement with `case`, `break`, and `default`, and explain fall-through: what happens when a `break` is missing.
- Choose between an `else if` chain and a `switch` for a given decision, and defend the choice.

## Staged milestones

**Milestone 1 — What branching is, and the `if` statement.** The lab opens with the definition and the smallest possible decision:

```cpp
if (age >= 18)
{
    cout << "You are an adult." << endl;
}
```

The worked example reads a temperature and prints "It is hot outside." only when it exceeds 80. *The slide to linger on: the deck's own question — what happens if the user enters 70? Nothing inside the `if` executes, and the program simply ends. A student who finds that anticlimax surprising has understood the statement.*

**Milestone 2 — Two paths, then a ladder.** `if` / `else` splits a decision in two: a number read from the user is reported as positive or zero, or as negative, and exactly one block runs. The `else if` chain then grades a score: A from 90, B from 80, C from 70, F below. The teaching point is the order: conditions are checked from top to bottom, the first true one wins, and everything below it is skipped, which is why the ladder must descend.

**Milestone 3 — Worked example: the simple calculator, in `else if`.** The deck sets the problem first: read two numbers and an operator (`+`, `-`, `*`, or `/`), perform the selected operation, use `else` to handle an invalid operator, and handle division by zero. `calculatorIfElse.cpp` accompanies this module. The chain tests the operator branch by branch; the `/` and `%` branches each carry a nested `if` that refuses a zero divisor. One run, reproduced from the shipped file:

```
Enter the first number: 10
Enter an operator (+, -, *, /, %): *
Enter the second number: 5
Result: 50
```

The deck then traces that run explicitly: `operation == '+'` is false, `operation == '*'` is true, the multiplication branch executes, and the remaining branches are never tested. Predicting which branches a chain will test, in order, is the skill the rest of the lab exercises.

**Milestone 4 — The same calculator, reading strings.** `calculatorStoi.cpp` accompanies this module. The logic is unchanged; the input is not. The two numbers are read as strings and converted with `stoi` before the chain runs, the same design decision Lab 4 stopped to justify: input arrives as text, and conversion is a step the program takes deliberately. Students diff the two files: everything that changed is at the top, and nothing in the branching moved.

**Milestone 5 — The `switch` statement.** `switch` selects between specific values: `case` names a possible match, `break` exits the switch, and `default` runs when no case matches. `switchMenu.cpp` accompanies this module: a three-item menu (Start, Help, Exit) with `default` rejecting anything else. The deck follows with the `break` slide: remove one, and execution falls through into the next case. The milestone closes with the comparison the lab has been building toward: an `else if` chain can test ranges (`score >= 90`); a `switch` matches values (`case '+'`), and is the natural form for menus and selections.

**Milestone 6 — In-class exercise: the calculator, in `switch`.** Students rebuild the calculator a third time, using a `switch` statement to perform the selected operation. The program should:

- Ask the user to enter two numbers.
- Ask the user to select an arithmetic operation: addition (`+`), subtraction (`-`), multiplication (`*`), or division (`/`).
- Use a `switch` statement to perform the selected operation.
- Display the result with an informative output message.
- Not allow division by zero: if the second number is 0 when division is selected, display an appropriate error message.
- Use `default` to handle an invalid operator.

Example output:

```
Enter the first number: 20
Enter an operation (+, -, *, /): /
Enter the second number: 4
Result: 5
```

**Challenge:** extend the calculator so the user can also select `%` for remainder, with the same protection against a zero second number.

## Deliverables

Students submit:

- The calculator program written with a `switch` statement, handling `+`, `-`, `*`, and `/`, rejecting division by zero with an error message, and using `default` for an invalid operator.
- The challenge extension (`%` for remainder) is part of the exercise for students who reach it.

## Source files

The accompanying deck is the Lab 5 deck as taught, with two slides removed: the closing worked solution to the in-class exercise and the hints slide that precedes it, which works through two implementations of the exercise's division case. This repository publishes exercises as specifications with expected outputs only, so the exercise above appears as a specification; the deck is otherwise whole, all 15 remaining slides in their taught order. Instructors who teach the exercise as the course did, attempted in class and then walked through, will find the removed slides at the end of the original course deck.

Files: `Lab_5_Branching.pptx` / `.pdf` (the deck as taught, less the two slides described above) and `INSTRUCTOR_NOTES.md` (pacing and teaching notes) accompany this module.

---

*Part of the Systems Labs collection: laboratory modules for computer organization, architecture, and operating systems, maintained by Ebuka Philip Oguchi, Spelman College. Modules may be adopted and remixed with attribution.*
