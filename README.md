## 1. Summarize the project and what problem it was solving.
This project is a C++ application that displays time in both 12 hr and 24 hr format.
The purpouse was to help ChadaTech serve domestic and interational clients.
Users can enter an initial time then use a menu and add an hour, minute, or second.
The program updates both clocks whenever a change is made and allows users to exit when they are finished.

## 2. What did you do particularly well?
I think I did particularly well in organizing my code into separate files and functions.
Instead of writing everything inside the main function, I divided the application into smaller parts to make the code easier to understand and manage.
I also handled time calculations carefully, especially when seconds or minutes reach 60 and when the clock moves from 23:59:59 to 00:00:00.
I made sure that both clocks always display the same time in their respective formats.

## 3. Where could you enhance your code? How would these improvements make your code more efficient, secure, and so on?
I could improve my code by adding more automated tests to check different time scenarios and invalid user inputs. 
I could also improve the input validation to handle unexpected input more effectively. 
Another improvement would be to make the clock display functions more flexible so they could support additional time formats in the future. 
These improvements would make the application more reliable, easier to maintain, and less likely to encounter errors.

## 4. Which pieces of the code did you find most challenging to write, and how did you overcome this? What tools or resources are you adding to your support network?
The most challenging part was handling time calculations correctly, especially when seconds or minutes reached their maximum values. 
For example, when seconds reach 60, they need to reset to zero and increase the minutes by one. 
I also had to make sure the 12-hour clock correctly displayed AM and PM. I overcame these challenges by breaking the problem into smaller functions and testing different time scenarios. 
I can continue improving my skills by using C++ documentation, course materials, compiler tools, and feedback from my instructor and classmates.

## 5. What skills from this project will be particularly transferable to other projects or course work?
This project helped me improve my understanding of C++ functions, structures, loops, conditional statements, references, and header files. 
I also gained experience with modular programming and separating code into multiple files. 
These skills will be useful in future programming projects because they help me write organized code, solve problems step by step, and build applications that are easier to understand and maintain.

## 6. How did you make this program maintainable, readable, and adaptable?
I made the program maintainable and readable by using meaningful variable and function names, adding comments, and separating different responsibilities into multiple files. 
I used header files to declare functions and structures, while the CPP files contain their implementations. 
I also created separate functions for adding hours, minutes, and seconds instead of repeating the same logic throughout the program. 
This structure makes it easier to understand the code, fix errors, and add new features in the future.