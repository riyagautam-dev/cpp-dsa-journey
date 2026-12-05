/*#include<iostream>
using namespace std;
int main(){
    int n = 5;
    for (int row=1;row<=n;row++){
         char name ='a'+(row-1);
        for(int column=1;column<=n;column++){
            cout<<name<<" ";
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
    
        for(int column=1;column<=row;column++){
           cout<<column<<" ";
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
    
        for(int column=1;column<=row;column++){
            cout<<row<<" ";
        }
        cout<<endl;
    }
}
    */

/*#include<iostream>
using namespace std;
#include<iostream>
using namespace std;
int main(){
    int n = 5;
    for (int row=1;row<=n;row++){
    
        for(int column=row;column>=1;column--){
           cout<<column<<" ";
        }
        cout<<endl;
    }
}
    */


#include<iostream>
using namespace std;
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
