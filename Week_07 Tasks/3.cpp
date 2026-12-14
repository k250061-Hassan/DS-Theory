#include<iostream>
using namespace std;

bool isPalindrome(string word, int left, int right){
    if(left >= right) return true;
    if(word[left] != word[right]) return false;
    else return isPalindrome(word, left+1, right-1);
}

int main(){
    string word = "racecar";
    int left = 0, right = word.length()-1; 
    if(isPalindrome(word, left, right)) cout << "This is Palindrome!\n";
    else cout << "Not a Palindrome!\n";
}