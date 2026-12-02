#include <iostream>


int main(){

	float inputs[4] = {1,2,3,2.5};
	//
	//nw_row = neuron weight for the rows
	//
	constexpr int nw_row = 3;
	//
	//nw_col = neuron weight for the column 
	//
	constexpr int nw_col = 4;
	//
	float results[nw_row];
	//
	//n = neuron weights
	//
	float nw[nw_row][nw_col] = {
			{0.2,0.8,-0.5,1.0},
			{0.5,-0.91,0.26,-0.5},
			{-0.26,-0.27,0.17,0.87}
	};
	//
	//n = neuron bias
	//
	float nb[3]= {2,0.3,0.5};
	//
	//loop
	//
	for (int i = 0 ; i < nw_row ; i ++) {
		 results[i] = nb[i];
	for (int j = 0; j < nw_col ; j++){
	        results[i] += nw[i][j] * inputs[j];
		}
	}
	std::cout<<"Result:\n"<< results[0];
	std::cout<<"\n"<< results[1];
	std::cout<<"\n"<< results[2];

	//
	//Previous handed coded dot product
	//
	//float output[3] = 
	//		{
	//		inputs[0] * n1[0] + 
	//	      	inputs[1] * n1[1] +
	//	      	inputs[2] * n1[2] +
	//	      	inputs[3] * n1[3] + nb1,

	//		inputs[0] * n2[0] + 
	//	       	inputs[1] * n2[1] +
	//	       	inputs[2] * n2[2] +
	//	       	inputs[3] * n2[3] +nb2,

	//		inputs[0] * n3[0] + 
	//	       	inputs[1] * n3[1] +
	//	       	inputs[2] * n3[2] +
	//	       	inputs[3] * n3[3] +nb3
	//		};

	//std::cout<<"Output:\n"<< output[0];
	//std::cout<<"\n"<< output[1];
	//std::cout<<"\n"<< output[2];

	return 0;

}




