// Write the following programs using switch case statement: (i) check
// whether an input alphabet is a vowel or consonant, (ii) check
// whether a number is positive, negative or zero.



#include<stdio.h> 
int main() 
{    
    char ch;    
    scanf("%c", &ch);    
    switch(ch)    
    {        
        case 'a':        
        case 'e':        
        case 'i':        
        case 'o':        
        case 'u':        
        case 'A':        
        case 'E':        
        case 'I':        
        case 'O':        
        case 'U':            
        printf("Vowel");            
        break;        
        default:            
        printf("Consonant");    
    }    
    return 0; 
}
