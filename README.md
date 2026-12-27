###### ***Simple Password Strength Evaluator***



**1. Project Overview**



The Simple Password Strength Evaluator is a C language project that checks the strength of passwords.



It checks five rules:



\- Password length must be at least 8 characters.

\- Must contain an uppercase letter.

\- Must contain a lowercase letter.

\- Must contain a digit.

\- Must contain a special character.



The program gives a score from 0 to 5 and classifies the password as Weak, Medium, or Strong.



**2. How to Compile**



Open Command Prompt in the project folder and type:



"gcc password\_evaluator.c -o password\_evaluator"



**3. How to Run**



On Windows, type:



"password\_evaluator.exe"



**4. Sample Input**



Username: alice



Password: Secure@2026



Check another password? Y



Username: student



Password: abc@10



Check another password? N



**5. Sample Output**



Username: alice



Score: 5 / 5



Strength: Strong



Missed rules: none



Username: student



Score: 4 / 5



Strength: Medium



Missed rules: uppercase

