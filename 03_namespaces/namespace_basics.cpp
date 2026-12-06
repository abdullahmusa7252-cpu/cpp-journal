#include<iostream>

    // Namespace = Provides a solution for preventing name conflicts in large projects.
    //             Each entity needs a unique name, and sometimes, same names are used in different libraries.
    //             A namespace allows us to group entities like classes, objects and functions under a name,
    //             which helps to avoid name conflicts.
    //             As long as the namespaces are different. 

    namespace first {
        int x = 1;
    }
    namespace second {
        int x = 2;
    }

    int main() {
        
        using namespace first;

        std::cout << x << std::endl;

        return 0;
    }