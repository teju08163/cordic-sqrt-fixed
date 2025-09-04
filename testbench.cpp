 #include<iostream>
#include<cmath>
#include <ap_fixed.h>
typedef ap_fixed<32,16>fixed_t;
void cordic_sqrt(fixed_t x_in, fixed_t &out);
int main(){
	fixed_t test_vals[]={0.0986328,1049.43,99.33,765.051,6.62545576};
	const int num_tests=sizeof(test_vals)/sizeof(fixed_t);
	for(int i=0;i<num_tests;i++){
		fixed_t input=test_vals[i];
		fixed_t output;
		cordic_sqrt(input,output);
		float ref=std::sqrt((float)input);
		float hls_result=(float)output;
		float error=std::abs(hls_result-ref);
		std::cout<<"Input :"<<input<<",HLS Output:"<<hls_result<<",Reference:"<<ref<<",Error :"<<error;



	}
	return 0;
	}



