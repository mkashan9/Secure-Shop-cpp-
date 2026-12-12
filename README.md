# SecureShop

First Semester Project. Writing 3500 line code by hands was beautiful experience. All Credit Goes to my most favorite teacher Mr. Jawad Hassan(Thank you very much sir!!).\n
SecureShop is a console-based shopping system written in C++ for a Programming Fundamentals project. It uses local text files to store its catalog and activity.

## Features

- **Customer:** register or sign in, browse and search products, manage a cart and wishlist, check out, view order history, and leave feedback or support requests.
- **Employee:** manage the catalog and support requests, view low-stock alerts, respond to feedback, and send notifications.
- **Admin:** manage customer records and promotional codes, view activity, and send announcements.

## Build and run

You need a C++ compiler such as `g++` and a POSIX shell.

```sh
sh scripts/setup-data.sh
g++ -std=c++11 main.cpp -o secureshop
./secureshop
```

Run the program from the project directory. It reads and writes text files there. The setup script creates missing files with a small sample catalog and leaves existing files untouched. The first customer account can be created from **Customer → New Registration**.

## Project files

| Path | Purpose |
| --- | --- |
| `main.cpp` | Menus and program logic |
| `functions.h` | Function declarations |
| `scripts/setup-data.sh` | Creates fresh local data files |

The root-level `.txt` files, compiled binaries, and the old project archive are ignored by Git. They may contain personal information or generated data.

## Current limitations

This is a coursework prototype. Customer passwords are stored as plain text in local files, and the admin OTP is written to a local file. Do not use real passwords or personal information. The employee **Sale and Revenue Contributions** menu option is currently a placeholder.
