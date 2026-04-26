# CS210-GroceryList-Project
A console-based program that reads and analyzes Grocery Lists.

**Summarize the project and what problem it was solving.**

This project read raw data from Corner Grocery's data list, inputted them into a machine, backed up the data, and printed out reports of how much of each items were purchased and allowed the user to search for certain items and find their quantity in the list if the name was an exact match.

**What did you do particularly well?**

This Grocery List Project had particularly strong input validation on the user end, ensuring that the menu and users inputs would be properly handled in a necessary way. Moreover, under the strictly defined limits of the project (one word item names that were named the same and came in repeats), the program successfully did its job.

**Where could you enhance your code? How would these improvements make your code more efficient, secure, and so on?**

I would overhaul the formatting of the Grocery Lists itself and use industry-standard methods such as creating item IDs, dynamic regex-based or machine learning-based search features for larger databases, and better data structures that were more time efficient (currently the parllel vector method uses O(n^2) operations that could be cleaned up using different data structures.

**Which pieces of the code did you find most challenging to write, and how did you overcome this? What tools or resources are you adding to your support network?**

The most challenging code to write was the data structure in the class (vectors) to correctly form parallel vectors, which I needed to ensure were aligned to make the chart outputs function properly. I did my research on how parallel vectors worked and the correct for loop design to make these work. I used websites like GeeksFromGeeks and re-referenced ZyBooks to properly understand the code better.

**What skills from this project will be particularly transferable to other projects or course work?**

Writing to files is a skill previous CS classes didn't explain well for me and this was particularly strong.

**How did you make this program maintainable, readable, and adaptable?**

I used in-line comments to explain how the code worked as well as Google's C++ standard coding name practices, with camelCase and following the naming conventions of t_var and m_var for different variable locations.
