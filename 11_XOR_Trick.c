// 1. XOR SWAP TRICK
void swap(int *a, int *b){
	if(a == b) return;

	*a = *a ^ *b;
	*b = *a ^ *b;
	*a = *a ^ *b;
}

// XOR properties:
// x ^ x = 0
// x ^ 0 = x
// So values cancel out and reconstruct., hasddfh jkshd
