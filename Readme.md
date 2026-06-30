# The project theme: a drag racing

The purpose of the project: an analysis of random distributions

The structure of the repository:

```
drag_racing/
|---src/
    |--- main.cpp
    |--- racing.cpp
    |--- tools.cpp
|---include/
    |--- racing.h
    |--- random_car.h
    |--- tools.h
|---CMakeLists.txt
```

## The description of the files:

`main.cpp` - the main part of the project  
`racing.h` - the declaration for a non random car and an abstract vehicle  
`racing.cpp` - the implementation for a non random car and an abstract vehicle  
`random_car.h` - the definition for a random car  
`tools.cpp` - additional functions necessary for the project  

## The necessary steps for the installation of this project:

```
cd drag_racing

cmake -B build

cmake --build build
```

How the executable can be used:

```
./build/drag_racing_exec
```

## The description of the project:

There are 4 cars. Each car moves x per time step:  
Car labeled A: x = 1.  
Car labeled B: x ~ Uniform[0, 2].  
Car labeled C: x ~ Binomial(2, 0.5).  
Car labeled D: x ~ Poisson(1).  
A race lasts 1000 time steps. There is a pit stop for tyres repair.  
A lap represents 50 units of distance. Who will be the winner of the race ?  

## Gif:
<img width="705" height="368" alt="drag_racing" src="https://github.com/user-attachments/assets/b01d7dc4-6451-4c82-90e2-e3220e549005" />
