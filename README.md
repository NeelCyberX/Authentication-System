# Authentication System in C

A simple console-based authentication system built using C. The program verifies a username and password and allows the user a maximum of three login attempts.

## Features

* Username and password verification
* Maximum 3 login attempts
* Attempt counter
* Integer input validation
* Login success and failure messages
* Automatic termination after maximum attempts

## Concepts Used

* Variables and data types
* `if-else` and nested `if-else`
* `for` loop
* `break` and `continue`
* Logical operator `&&`
* `scanf()` input validation
* Basic input-buffer handling

## How It Works

1. The program stores a username and password.
2. The user enters their credentials.
3. The entered credentials are compared with the stored values.
4. If both are correct, login is successful.
5. If the credentials are incorrect, the user can try again.
6. After three unsuccessful attempts, the program terminates.

## Example

```text
-----AUTHENTICATION SYSTEM-----
Attempt 1 of 3

Enter Username: 100
Enter Password: 8768

Login Successful
```

## Future Improvements

* Support for multiple users
* Password storage using files
* Functions for better code organization
* More advanced authentication features

## Author

Neel Patel
