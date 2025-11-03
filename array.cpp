#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;
    int arr[SIZE];
    bool filled[SIZE];
    for(int i=0;i<SIZE;i++) filled[i] = false;

    int choice;
    do {
        cout << "\n1. Insert Element";
        cout << "\n2. Display Array";
        cout << "\n3. Addition of All Elements";
        cout << "\n4. Subtraction of All Elements";
        cout << "\n5. Multiplication of All Elements";
        cout << "\n6. Division of First by Others";
        cout << "\n7. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        if(choice==1){
            int pos,val;
            cout << "Enter index (0-" << SIZE-1 << "): ";
            cin >> pos;
            if(pos>=0 && pos<SIZE){
                cout << "Enter value: ";
                cin >> val;
                arr[pos] = val;
                filled[pos] = true;
            } else cout << "Invalid index\n";
        }
        else if(choice==2){
            cout << "\nIndex | Value | Address\n";
            for(int i=0;i<SIZE;i++){
                cout << i << "     | ";
                if(filled[i]) cout << arr[i];
                else cout << "(blank)";
                cout << " | " << &arr[i] << endl;
            }
        }
        else if(choice==3){
            int sum=0;
            for(int i=0;i<SIZE;i++) if(filled[i]) sum+=arr[i];
            cout << "Addition: " << sum << endl;
        }
        else if(choice==4){
            bool first=true;
            int result=0;
            for(int i=0;i<SIZE;i++) if(filled[i]){
                if(first){ result=arr[i]; first=false; }
                else result-=arr[i];
            }
            if(!first) cout << "Subtraction: " << result << endl;
            else cout << "No elements\n";
        }
        else if(choice==5){
            bool first=true;
            int result=1;
            for(int i=0;i<SIZE;i++) if(filled[i]){
                if(first){ result=arr[i]; first=false; }
                else result*=arr[i];
            }
            if(!first) cout << "Multiplication: " << result << endl;
            else cout << "No elements\n";
        }
        else if(choice==6){
            bool first=true;
            double result=0;
            for(int i=0;i<SIZE;i++) if(filled[i]){
                if(first){ result=arr[i]; first=false; }
                else if(arr[i]!=0) result/=arr[i];
            }
            if(!first) cout << "Division: " << result << endl;
            else cout << "No elements\n";
        }
        else if(choice==7){
            cout << "Exiting...\n";
        }
        else cout << "Invalid choice\n";

    } while(choice!=7);
    return 0;
}
