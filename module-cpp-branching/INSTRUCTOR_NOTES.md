# Instructor Notes — Making Decisions (SCIS 123, Lab 5)

**Audience:** instructors adopting or remixing this module. These notes are not part of the student handout.

## What was removed from the deck, and why

The published deck is the course's Lab 5 deck (*Branching in C++*, 17 slides) reduced to the 15-slide teaching sequence:

- **Removed: the closing slide**, a complete worked program for the in-class exercise (the calculator rebuilt in `switch`). This repository publishes graded exercises as specifications with expected outputs only, so the solution does not travel with the module; the exercise specification and its example output are in the module README.
- **Removed: the "Hints" slide** before it, which gives two implementations of the exercise's division case (an `if` / `else` inside `case '/'`, and a nested `switch` on `num2 == 0`). It is solution material for the same exercise, at one remove.
- Everything else is as taught, in order, including the deck's own worked demonstrations: the `else if` calculator, its `stoi` variant, and the `switch` menu. If you run the exercise as the course did (attempted in class, then walked through), the original deck's final two slides are the walkthrough.

## Things to know before you teach it

**The grade ladder only works because it descends.** The deck states that conditions are checked top to bottom and the rest skipped, but students routinely miss that this makes order load-bearing. Ask what the chain prints for a score of 95 if `score >= 70` is moved above `score >= 90`: it prints C, and every A with it. That one question is the difference between a student who can write a chain and a student who understands one.

**The exercise's example output does not discriminate between integer and real division.** The specification's example is 20 / 4, which prints "Result: 5" whether the student divides as integers or follows the demonstration and casts with `static_cast<double>`. If the distinction matters to your grading, add a case that exposes it (20 / 6 gives 3 or 3.33333) to your own copy of the exercise; as published, accept either.

**The deck's wording shifts between "operator" and "operation".** The demonstration slides and programs prompt for an "operator"; the exercise slide asks the user to select an "operation" and its example output reads "Enter an operation". The shipped programs follow the demonstration. Students who match the exercise's wording exactly are not wrong.

**`stoi` on non-numeric input throws, as in Lab 4.** The `stoi` calculator reads its numbers as strings, so a student who types "ten" for the first number ends the program with an uncaught exception rather than a wrong answer. That behaviour was named in Lab 4's notes and is beyond this lab's scope to handle, but expect the question, because this is the first lab where students feed the converter input of their own choosing.

## Running the session

- Milestones 1–2 (the forms themselves) are the teaching; Milestones 3–4 are one program read twice; Milestone 5 introduces `switch`; Milestone 6 is practice. Do not rush the "Understanding the Calculator" trace slide: predicting which comparisons a chain performs, and in what order, is the transferable skill, and it is what the exercise then tests.
- The two calculator files differ only in how the numbers arrive. Projecting the diff is worth two minutes: it makes the point that branching logic and input handling are separate concerns, which is the same separation Lab 4 drew around conversion.
- For fall-through, delete a `break` from `switchMenu.cpp` live and let the class watch choice 1 print "Starting program..." and then "Opening help..." before anyone explains it. The deck's slide lands better after the behaviour has been seen.
- The nested `if` inside the `/` branch is most students' first nested branch. Name it as such; in the MIPS branching module later in the pathway they will meet the same shape as nested branch targets, and the recognition helps.

## Verification

All three accompanying programs were compiled with `g++ -std=c++17 -Wall -Wextra` without warnings and run before publication. The `else if` calculator reproduces the deck's example exactly (10, `*`, 5 prints Result: 50), refuses 10 / 0 with "Error: Cannot divide by zero.", answers an unlisted operator with "Invalid operator.", prints Remainder: 1 for 10 % 3, and gives 3.5 for 7 / 2, confirming the cast. The `stoi` calculator reproduces the same example run. The menu program prints "Starting program..." for choice 1, "Exiting program..." for choice 3, and "Invalid choice." for choice 7.
