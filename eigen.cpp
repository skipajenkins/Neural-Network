#include "../eigen-5.0.0/Eigen/Dense"
#include <iostream>


int main() {
	//This was for a single neuron.
	//Now we have moer than one set of
	//neurons.
	
	//
	//Vector Declaration. 
	//Eigen::Vector4d inputs;
	//Eigen::Vector4d neuron;
	Eigen::Matrix3Xd neurons(3,4);
	Eigen::Matrix3d neurons_2;
	Eigen::Matrix3Xd inputs(3,4);
	Eigen::Matrix3d results;
	Eigen::Matrix3d result_2;
	Eigen::Matrix3d output;
	Eigen::Matrix3d output_2;
	Eigen::RowVector3d biases;
	Eigen::RowVector3d biases_2;
	Eigen::Matrix4Xd transposed(4,3);
	Eigen::Matrix3d transposed_2;

//
	
	//Varaiable Declaration.
	//int bias;
	//float result;
//
	
	//
	//Vector Initialization.
	//inputs << 1,2,3,2.5,
	//neuron << 0.2,0.8,-0.5,1.0;
	biases << 2.0,3.0,0.5;
	biases_2 << -1.0,2.0,-0.5;
	//

	//
	//Now let's do that with a later of neurons
	//
	neurons <<	0.2,0.8,-0.5,1.0 ,
			0.5,-0.91,0.26,-0.5,
			-0.26,-0.27,0.17,0.87;

	neurons_2 <<	0.1,-0.14,0.5,
			-0.5,0.12,-0.33,
			-0.44,0.73,-0.13;


	transposed << neurons.transpose();
	transposed_2 << neurons_2.transpose();

	inputs << 1.0,2.0,3.0,2.5,
		  2.0,5.0,-1.0,2.0,
		 -1.5,2.7,3.3,-0.8;
	//

	//Variable Initialization
	//bias = 2;
	//result = inputs.dot(neuron) + bias;
	results = (inputs * transposed);
	output = results.rowwise() + biases;
	result_2 = (output * transposed_2);
	output_2 = result_2.rowwise()+biases_2;

	
	//
	
	//you can also do
	//float result = neuron.dot(inputs) + bias;
	//You will the same answer which is 4.8
	//
	
	//std::cout<<"Neuron:\n"<<result;
	//std::cout<<"\nNeurons:\n"<<transposed;
	//std::cout<<"\nResults:\n"<<results;
	//std::cout<<"\nLayer_2_Result:\n"<<result_2;
	//std::cout<<"\nLayer1_Output:\n"<<output;
	std::cout<<"\nLayer2_Output:\n"<<output_2;
	//


	//
	//Another Hidden Layer
	//But this time we pass output of first layer as input of the second layer.
	//
	

	
	return 0;
		
}
