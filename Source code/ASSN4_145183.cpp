#include<iostream>
#include<limits>

using namespace std;
int binary_search(int val, int list[], int low, int high); // prototype of a return value function that does binary search
void quick_sort(int list[], int low, int high); // prototype of a void function that sort an array on an ascending order
void fill_array(int list[], int listSize); // prototype of a void function that fill an array
void print_array(const int list[], int listSize); // prototype of a void function that print an array

int main(){	
	string  Continue= "y"; // declaring variables
	cout << "*** Welcome at binary search Program ***" << endl<<endl;
	do // do while to continue using the program 
    {
	    int size= 1000, val, result, List[size]; // declaring variables
	    cout<<"Enter the list size: ";
	    cin>> size; // getting array size from the user
	    while(size<=0 || cin.fail()){ // while to get valid input
		    cin.clear(); // fixing output errors
		    cin.ignore(numeric_limits<streamsize>::max(),'\n'); // fixing output errors
		    cout<< "Invalid Input, Try to enter a number and bigger than 0: ";
		    cin>> size; // getting array size again from the user
	    }
	    cout<< "Enter the list elements: ";
	    fill_array(List, size); // function call to the element of the array
	    cout<< endl;
	    cout<< "The list before sorting: ";
	    print_array(List, size); // function call to print element of the array
	    cout<< endl;	   
	    quick_sort(List, 0, size-1); // function call to sort the array on an ascending order
	
	    cout<< "The list after sorting: ";
	    print_array(List, size); // function call to print element of the array
	    cout<< endl;
	    cout<< endl<< "Enter the element that you want to look for: ";
        cin>> val; // getting element value from the user
        while(cin.fail()){ // while to get valid input
		    cin.clear(); // fixing output errors
		    cin.ignore(numeric_limits<streamsize>::max(),'\n'); // fixing output errors
		    cout<< "Invalid Input, Try to enter a number: ";
		    cin>> val; // getting element value again from the user
	    }
	    result= binary_search(val, List, 0, size-1); // function call to search for the value and the return value saved in result
        if (result == -1) // if condition to print whether element found or not
	        cout << val<< " is not found in the list."<< endl<< endl;
        else
	        cout << val<< " is the element number " << result+1<< " in the list."<< endl<< endl;
        cout<< "Would like to try another list? (Enter y or Y to continue / anything else to stop the program): ";
	    cin>> Continue;
	    cout<< endl;
	}
	while(Continue == "y"|| Continue == "Y" ); // check user answer whether continue or not
	cout<<endl <<"  *** Thank you for using the program *** " <<endl; 
	return 0;
}
// the binary search recursion function definition	    
int binary_search(int val, int list[], int low, int high){
	int mid= (low + high)/2; // geeting middle position
	if (val == list[mid]) // base case value found at mid position
	    return mid; // return mid 
	else if (val < list[mid] && low < mid) // if the value < the mid element 
	    return binary_search(val, list, low, mid-1); // recall the left side of the array
	else if (val >list[mid] && high > mid) // if the value > the mid element
	    return binary_search(val, list, mid+1, high); // recall the right side of the array
	else 
	    return -1; // not found
}
// the sort recursion function definition
void quick_sort(int list[], int low, int high){
	if (low == high) // base case 
	    return; // to prevent infinite recursion
	for (int i=0; i < high; i++) // to sort
	    if (list[i] > list[i+1])
	        swap(list[i], list[i+1]); // to swap 
	quick_sort(list, low, high-1); // recall do sort again on smaller array
}	    
// fill array  function definition	    
void fill_array(int list[], int listSize){
    for (int i=0; i < listSize; i++){
		cin >> list[i];
        while(cin.fail()){
			cin.clear(); // fixing output errors
			cin.ignore(numeric_limits<streamsize>::max(),'\n'); // fixing output errors
			cout<< "Invalid Input, Try to enter a number: ";
			cin>> list[i];	
		} 
	}
}	
// print array function definition
void print_array(const int list[], int listSize){
    for (int i=0; i < listSize; i++)
        cout<< list[i]<< " ";
}
