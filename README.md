# TCP client-server

Simple C++ TCP client-server application with implemented tasks on the server side.
## Application performs 3 tasks:

 1. Сhecks if given number is a palindrome;
 2. Returns the maximum and minimum number from a given array;
 3. Counts the number of vowels in a given message.

## Building
In order to build the project use Cmake both in server and client folder.
For client build:
```bash
$ cd client
$ mkdir build
$ cd build
$ cmake ..
$ make
```
For server build:
```bash
$ cd server
$ mkdir build
$ cd build
$ cmake ..
$ make
```
## Run
Navigate to `server\build` folder and run `server.exe`. Then in `client\build` run `client.exe`.
Choose your tasks in client app and enter the required data. 
