#import "../eigen-5.0.0/Eigen/Dense"
#import <iostream>
#import <random>


//Layer_Density Class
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
	//biases
	//
	Eigen::RowVectorXd biases;
	
	//
	public:
	//
	//Set Value For Neuron and Input
	//void set(int n_Neurons,int n_Inputs){
	//	n_inputs = n_Inputs;
	//	n_neurons = n_Neurons;
	//};
	//
	//Returns The Value of Neuron and Input
	int get_n_inputs(){
		return n_inputs;
	};
	int get_n_neurons(){
		return n_neurons;
	};
	//
	//Dimension Of Matrix Weight
 	void size_of_weights(){
		weights.resize(n_inputs,n_neurons);
	}
	//
	//Dimension Of Matrix Biases 
 	void size_of_biases(){
		biases = Eigen::RowVectorXd::Zero(n_neurons);
	}//
	
	float scale = 0.1;
	//
	//Generate random values for the weight
	void val_weight(std::mt19937& rng){
		//

		std::normal_distribution<double> random_value(0.0,1.0);
		//
		//Loop through matrix and set each value.
		for (Eigen::Index row = 0; row < weights.rows(); row++){
			for (Eigen:: Index col = 0; col < weights.cols(); col++){
				weights(row,col) = scale * random_value(rng);
		}
	}

}
	//
	//Display the Weight
	void print(){

		std::cout << "\nInputs:" << n_inputs;
		std::cout << "\nNeurons:" << n_neurons;
		std::cout << "\nWeights:\n" << weights;
		std::cout << "\nBiases:" << biases;
	};
	
	//void initlializer(int n_inputs, int n_neurons, std::mt19937 &rng){
	//	set(n_neurons,n_inputs);
	//	size_of_weights();
	//	size_of_biases();
	//	get_n_inputs();
	//	get_n_neurons();
	//	val_weight(rng);
	//	print();
	//}
	//Use constructor as Initiliaxer
	Layer_Dense(int userInput, int userNeurons, std::mt19937 &rnge):
		n_inputs(userInput),n_neurons(userNeurons){
	size_of_weights();
		size_of_biases();
		//get_n_inputs();
		//get_n_neurons();
		val_weight(rnge);
		print();	
}	
       Eigen::MatrixXd forward(Eigen::MatrixXd inputs){
	Eigen::MatrixXd output;
	output = inputs * weights;
	output = output.rowwise() + biases;
	return output;
	}
};

//Rectilinear Function CLass
class Activation_ReLU{
	Eigen::MatrixXd output;
	Eigen::MatrixXd forward(Eigen::MatrixXd inputs){
	for (int i = 0; i < inputs.cols(); i++) {
		if ((inputs.col(i).array()<= 0).all()) {
	output.col(i).setZero();
	}
		else if ((inputs.col(i).array() > 0).all()) {
	output.col(i) = inputs.col(i);	
	}
}
 	return  output;
}
};

//Function Declaration
void create_data (int points, int classes);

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
	Eigen::MatrixXd Layer_1_ouput;
	Eigen::MatrixXd Layer_2_ouput;
	//
	//
	//
	//OLDER INITIALIZATION 
	//
	//Object called Layer 1
	//Layer_Dense Layer_1;
	//
	//Set number of neurons and inputs 
//	Layer_1.set(3,4);
	//
	//Set Weight Size
//	Layer_1.size_of_weights();
	//
	//Random Weight Values
//	Layer_1.val_weight(range);
	//
	//Set Size of Biases
//	Layer_1.size_of_biases();
	//
	//Set biases
//	Layer_1.val_biases();
	//
	//Display Weight
//	Layer_1.print();
        //
	//NEW INITLIAZATION
	//Layer 1
	std::cout<< "\nInput:\n"<<X;
	Layer_Dense Layer_1(4,5,range);
	//Layer_1.initlializer(4,5,range);
	Layer_1_ouput = Layer_1.forward(X);
	std::cout<<"\nLayer_1_output:\n"<<Layer_1_ouput;

	//Layer 2
	Layer_Dense Layer_2(5,2,range);
	//Layer_2.initlializer(5,2,range);
	Layer_2_ouput = Layer_2.forward(Layer_1_ouput);
	std::cout<<"\nLayer_2_output:\n"<<Layer_2_ouput;

	return 0;
}

//Function Definition
void create_data(int points, int classes){

		//Declaration
		Eigen::RowVectorXd X;
 		Eigen::RowVectorXd Y;
		//
		X.resize(2,points*classes);
		Y.resize(points * classes,0);

		//Intialization
		//X.setZero();
		//Y.setZero();
		
		std::normal_distribution<double> random_value(0.0,1.0);
		//
		//Loop through matrix and set each value.
		//for (Eigen::Index row = 0; row < weights.rows(); row++){
		//	for (Eigen:: Index col = 0; col < weights.cols(); col++){
		//		weights(row,col) = scale * random_value(rng);
		//}
	//}
}


