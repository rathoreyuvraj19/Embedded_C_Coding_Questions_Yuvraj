//https://leetcode.com/problems/reverse-string/
void reverseString(char* s, int sSize) {
    if(s == NULL) return ;

    char *start = s;
    char *end = s;
    end += sSize -1 ; //Reach Till valid char

    //Swap until pointer meets 
    while(start<end){
        char temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}