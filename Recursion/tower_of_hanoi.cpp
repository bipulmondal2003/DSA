# include <iostream>
using namespace std;
void TOH(int n, char source, char destination, char auxiliary){
    if(n==1){
        cout<<"move disk from "<<source<<" to "<<destination<<endl;
        return;
    }
    TOH(n-1, source, auxiliary, destination);
    cout<<"move disk from "<<source<<" to "<<destination<<endl;
    TOH(n-1, auxiliary, destination, source);
}
int main(){
    int n;
    cin>>n;
    TOH(n, 'A', 'C', 'B');
    
    return 0;
}


#include <iostream>
using namespace std;

// Recursive function to solve Tower of Hanoi
void towerOfHanoi(int n, char source, char auxiliary, char destination) {
    // Base case: only one disk to move
    if (n == 1) {
        cout << "Move disk 1 from " << source << " to " << destination << endl;
        return;
    }

    // Step 1: Move n-1 disks from source to auxiliary
    towerOfHanoi(n - 1, source, destination, auxiliary);

    // Step 2: Move the largest disk from source to destination
    cout << "Move disk " << n << " from " << source << " to " << destination << endl;

    // Step 3: Move the n-1 disks from auxiliary to destination
    towerOfHanoi(n - 1, auxiliary, source, destination);
}

int main() {
    int n;
    cout << "Enter the number of disks: ";
    cin >> n;

    cout << "\nThe sequence of moves involved in the Tower of Hanoi are:\n";
    towerOfHanoi(n, 'A', 'B', 'C'); // A = Source, B = Auxiliary, C = Destination

    cout << "\nTotal moves required: " << ( (1 << n) - 1 ) << endl; // 2^n - 1
    return 0;
}
