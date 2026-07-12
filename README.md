Social Media Post Scheduler

A simple console-based social media post scheduler built in C++. The project allows users to create accounts, manage posts, and simulate publishing content to Instagram, Facebook, and LinkedIn. It was developed to practice Object-Oriented Programming by applying OOP concepts to a real-world inspired application.

 Features

* Create multiple users
* Add posts with content and a scheduled time
* View all posts created by a specific user
* Publish posts to:

  * Instagram
  * Facebook
  * LinkedIn
  * All platforms simultaneously
* Interactive menu-driven interface
* Clean and modular class design

OOP Concepts Demonstrated

This project applies several core Object-Oriented Programming concepts, including:

* Classes and Objects
* Constructors
* Encapsulation
* Inheritance
* Composition
* Arrays of Objects
* Function Reusability
* Access Specifiers (Public, Private, Protected)

 Class Structure

The project is organized into the following classes:

| Class         | Responsibility                                         |
| ------------- | ------------------------------------------------------ |
| `Post`        | Stores the content and scheduled time of a post.       |
| `User`        | Manages user information and a collection of posts.    |
| `SocialMedia` | Base class containing common publishing functionality. |
| `Instagram`   | Represents the Instagram platform.                     |
| `Facebook`    | Represents the Facebook platform.                      |
| `LinkedIn`    | Represents the LinkedIn platform.                      |
| `Schedule`    | Handles publishing to one or multiple platforms.       |
| `System`      | Manages users and coordinates the application.         |

Sample Menu
text
===== MENU =====

1. Add User
2. Show Users
3. Add Post
4. Show Posts
5. Schedule Post
0. Exit
```

Technologies Used

* C++
* Standard Library (`iostream`, `string`)
* Object-Oriented Programming

 How to Run

Clone the repository:

bash
git clone https://github.com/your-username/social-media-post-scheduler.git


Compile the program:

bash
g++ main.cpp -o scheduler


Run the executable:

Windows

```bash
scheduler.exe
```

Linux/macOS

```bash
./scheduler
```

Example Workflow

1. Create a new user.
2. Add one or more posts.
3. View the user's posts.
4. Select a platform for publishing.
5. Publish the post to the selected platform or to all platforms.

 Possible Improvements

Some features that could be added in future versions include:

* File handling for persistent storage
* Edit and delete posts
* Real scheduling based on system date and time
* Login and authentication
* Database integration
* GUI version using Qt
* STL vectors instead of fixed-size arrays
* Support for additional social media platforms

 Purpose of the Project

The primary goal of this project is to strengthen the understanding of Object-Oriented Programming in C++. Instead of building isolated examples, this project combines multiple OOP concepts into a single application that resembles a simplified real-world system.

 Author

Azan Haroon

Data Science Student with an interest in C++, Artificial Intelligence, and Software Development.

If you found this project helpful, consider giving the repository a star.
