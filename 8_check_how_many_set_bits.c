	int howManySetBits(uint32_t num){
		int count = 0;
		for(int i = 0 ; i < 32 ; i ++){
			if(num & (1<<i)){
				count++;
			}
		}
	}

//https://leetcode.com/problems/number-of-1-bits/
int hammingWeight(int n) {
    int temp = n;
    int count = 0;

    while(temp>0){
        if(temp & 1){
            count++;
        }
        temp = temp >> 1;
    }
    return count;
}