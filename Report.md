# System Utility Project Report

## Project Title

Simple Command Runner

## Objective

To demonstrate process creation and command execution using C++.

## Working

The program accepts commands from the user and executes them using the system() function.

Examples:

* dir
* ipconfig
* cls

The program continues running until the user enters "exit".

## Error Handling

If an invalid command is entered, an error message is displayed.

Example:

Input:
wrongcommand

Output:
Error: Invalid Command or Execution Failed.

## Edge Cases

1. Empty command input
2. Invalid commands
3. User exits using "exit"

## Complexity

Time Complexity:
Depends on the command executed.

Space Complexity:
O(1)

## Conclusion

The project demonstrates a simple shell-like utility capable of executing operating system commands.
