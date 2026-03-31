#include <iostream>

#include "InputOutput.h"
#include "Array.h"
#include "StructPriorityQueue.h"

#include "BFS.h"

int main()
{

    std::ios::sync_with_stdio(false);
    std::cin.tie(NULL);

    std::cout << "Hello World!\n";

    std::cout << "Input Output Practice\n";

    inputOutput();

    arrayBind();

    solve();

    getBfs(5, 5);

}