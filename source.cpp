#include<ap_fixed.h>
#define WIDTH 32
#define INT_BITS 16
typedef ap_fixed<WIDTH,INT_BITS>fixed_t;
void cordic_sqrt(fixed_t x_in,fixed_t &out){
#pragma HLS INTERFACE s_axilite port=x_in bundle =CTRL
#pragma HLS INTERFACE s_axilite port=out bundle=CTRL
#pragma HLS INTERFACE s_axilite port=return bundle=CTRL
#pragma HLS PIPELINE II=1
typedef ap_ufixed<WIDTH,INT_BITS>ufixed_t;
typedef ap_uint<2*WIDTH>wide_t;
if(x_in<=0){
	out=0;
	return;}
wide_t x=x_in*(1<<INT_BITS);
wide_t res=0;
wide_t bit=1ULL<<(WIDTH+INT_BITS-2 );
for(int i=0;i<(WIDTH+INT_BITS)/2;i++){
#pragma HLS PIPELINE II=1

	if(x>=res+bit){
		x-=res+bit;
		res=(res>>1)+bit;
}
	else{
		res>>=1;
		}
	bit>>=2;
}
out=((ufixed_t)res)/(1<<(INT_BITS/2));
}



