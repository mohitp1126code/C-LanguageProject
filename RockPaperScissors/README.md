## Rock Paper Scissors ( Hand Game).

( RPS ) hand game and played between two people, In this game, each player chooses one of three shapes at the same time. The winner is decided by the following rules: 

- Rock vs Paper -> Paper wins.
- Rock vs Scissor -> Rock wins.
- Paper vs Scissor -> Scissor wins.

__First, the user selects any one option (SPS). Then, the computer randomly selects one option. Finally, the result is displayed.__

We use two built-in library functions to generate random numbers: rand() and srand().
- The rand() function generates a random number.
- The srand() function sets the starting point for random number generation.
- If we do not use srand(), the program may generate the same sequence of numbers every time it runs.
- Therefore, we use both rand() and srand() to get different random number sequences each time the program runs.
- The rand() function generates random numbers from 0 to RAND_MAX.
- The srand() function sets the starting point (seed) for random number generation.
- We use time(0) with srand() to get a different seed based on the current time.

__Note: The random number will decide the computer's choice as follows:__
- If the number is between 0 and 33, the computer chooses Stone.
- If the number is between 34 and 66, the computer chooses Paper.
- If the number is between 67 and 100, the computer chooses Scissors.
