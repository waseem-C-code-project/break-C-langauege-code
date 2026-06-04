 #include <stdio.h>
 int main(){

    char str[100];
    printf("Enter thr veowel string: ");
    scanf("%s", str);
    switch(str[0])
    {

    case 'a':
    case 'A':
        printf("The first letter is vowel");
        break;
    case 'e':
    case 'E':
        printf("The first letter is vowel");
        break;  
    case 'i':
    case 'I':
        printf("The first letter is vowel");
        break;
    case 'o':   
    case 'O':
        printf("The first letter is vowel");
        break;  
    case 'u':
    case 'U':
        printf("The first letter is vowel");
        break;  

    default:
        printf("The first letter is not vowel");









    }







    return 0;
 }