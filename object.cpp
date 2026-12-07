#import "../eigen-5.0.0/Eigen/Dense"
#import <iostream>
#import <random>


class Layer_Dense{
	//
	private:
	//
	//number of inputs
	int n_inputs;
	//
	//number of neurons
	int n_neurons;
	//
	//weights
	Eigen::MatrixXd weights;
	//
	public:
	//
	//Set Value For Neuron and Input
	void set(int n_Neurons,int n_Inputs){
		n_inputs = n_Inputs;
		n_neurons = n_Neurons;
	}
	//
	//Returns The Value of Neuron and Input
	int get_n_inputs(){
		std::cout << "\nInputs:" << n_inputs;
		return n_inputs;
	}
	int get_n_neurons(){
		std::cout << "\nNeurons:" << n_neurons;
		return n_neurons;
	}
	//
	//Dimension Of Matrix Weight
 	void size_of_weights(){
		weights.resize(get_n_inputs(),get_n_neurons());
	}
	//Generate random values for the weight
	void rand_weight(std::mt19937& rng){
		//
		//Number should point towards 0.
		std::normal_distribution<double> random_value(0.0,1.0);
		//
		//Loop through matrix and set each value.
		for (Eigen::Index row = 0; row < weights.rows(); row++){
			for (Eigen:: Index col = 0; col < weights.cols(); col++){
				weights(row,col) = random_value(rng);
		}
	}
}
	//
	//Display the Weight
	void print_weights(){
		std::cout << "\nWeights:\n" << weights;
	};
	void forward(){
	
	}
};

int main (){
	//
	//Initialization
	//
	std::mt19937 range(0);
	//
	Eigen::Matrix3Xd X(3,4);
	X << 	  1.0,2.0,3.0,2.5,
		  2.0,5.0,-1.0,2.0,
		 -1.5,2.7,3.3,-0.8;
	//
	//
	//Object called Layer 1
	Layer_Dense Layer_1;
	//
	//Set number of neurons and inputs 
	Layer_1.set(3,4);
	//
	//Set Weight Size
	Layer_1.size_of_weights();
	//
	//Random Weight Values
	Layer_1.rand_weight(range);
	//
	//Display Weight
	Layer_1.print_weights();

	return 0;
}
