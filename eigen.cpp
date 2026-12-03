#include "../eigen-5.0.0/Eigen/Dense"
#include <iostream>


int main() {
	//This is for a single neuron.
	
	//
	//Vector Declaration. 
	Eigen::Vector4d inputs;
	Eigen::Vector4d neuron;
	Eigen::Matrix3Xd neurons(3,4);
	Eigen::Vector3d results;
	Eigen::Vector3d biases;
//
	
	//Varaiable Declaration.
	int bias;
	float result;
//
	
	//Vector Initialization.
	inputs << 1,2,3,2.5;
	neuron << 0.2,0.8,-0.5,1.0;
	biases << 2,3,0.5;
	//

	//Now let's do that with a later of neurons
	//
	neurons <<	0.2,0.8,-0.5,1.0 ,
			0.5,-0.9,0.26,-0.5,
			-0.26,-0.27,0.17,0.87;



	//Variable Initialization
	bias = 2;
	result = inputs.dot(neuron) + bias;
	results = (neurons*inputs) + biases;
	//
	
	//you can also do
	//float result = neuron.dot(inputs) + bias;
	//You will the same answer which is 4.8
	//
	
	std::cout<<"Neuron:\n"<<result;
	std::cout<<"\nNeurons:\n"<<results;
	return 0;
		
}
