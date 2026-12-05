/*
#include<iostream>
using namespace std;
int main(){
    int n = 5;
    for (int row=1;row<=n;row++){
    
        for(int column=1;column<=row;column++){
           cout<<row<<" ";
        }
        cout<<endl;
    }
}
    */

/*
#include<iostream>
using namespace std;
int main(){
    int n = 5;
    for (int row=1;row<=n;row++){
    
        for(int column=row;column>=1;column--){
            cout<<char('a'+(row-1))<<" ";
        }
        cout<<endl;
    }
}
    */

/*
#include<iostream>
using namespace std;
int main(){
    int n = 5;
    for (int row=5;row>=1;row--){
    
        for(int column=1;column<=row;column++){
            cout<<"*"<<" ";
        }
        cout<<endl;
    }
}
*/



/*
#include<iostream>
using namespace std;
int main(){
    int n = 5;
    for (int row=1;row<=n;row++){
    
        for(int column=1;column<=n-(row-1);column++){
            cout<<column<<" ";
        }
        cout<<endl;
    }
}
    */


#include<iostream>
using namespace std;
int main(){
    int n = 5;
    for (int row=1;row<=n;row++){
    
        for(int column=5;column>=n-(row-1);column--){
            cout<<column<<" ";
        }
        cout<<endl;
    }
}







