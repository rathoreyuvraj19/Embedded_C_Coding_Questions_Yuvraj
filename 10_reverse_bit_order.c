// https://leetcode.com/problems/reverse-bits/

int reverseBits(int n) {
    int x = 0;
    for(int i = 0;i<32;i++){
        x = x | (( n>>(31-i) & 1) << i);
        // printf("%d \n",x);
    }
    return x;
}