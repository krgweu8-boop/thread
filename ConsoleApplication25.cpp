#include <iostream>
#include <thread>

using namespace std;

void printnumber() {
    for (int i = 0; i < 5; i++) {
        cout << "Thread: " << i << endl;
    }
}

int main()
{
    thread t1(printnumber);

    for (int i = 0; i < 5; i++) {
        cout << "Main: " << i << endl;
    }

    t1.join();
    return 0;
}


