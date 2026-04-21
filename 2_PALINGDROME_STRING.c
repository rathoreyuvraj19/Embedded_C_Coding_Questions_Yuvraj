//https://leetcode.com/problems/valid-palindrome/description/

//Solution 1, input string got changed
bool isPalindrome(char* s) {
    //I need to do it in place
    char *start = s;
    char *end = s;
    //Reach till the end of string first 
    while(*end != '\0'){
        //also convert the whole string to uppercase 
        if((*end) >= 'a' &&  (*end) <= 'z' ){
            *end = 'A' + (*end - 'a');
            // printf("%c \n",*end);
        }
        end++;
    }
    end--; // Last valid character 
    // printf("%c \n",*end);
    while(start < end ){
        while(!( (*start >= 'A' && *start <= 'Z') || ( *start >= '0' && *start <= '9' )) && (start < end )){
            // printf("da %c %c\n",*start,*end);
            start ++;
        }
        while(!((*end >= 'A' && *end <= 'Z') || (*end >= '0' && *end <= '9') ) && (start < end )){
            // printf("gfd %c %c\n",*start,*end);
            end--;
        }
        // printf("%c %c\n",*start,*end);
        if(start >= end){
            break;
        }
        if(*start != *end){
            return false;
        }
        start++;
        end--;
    }
    return true;
}


//Solution 2, without changing input string