#import "../eigen-5.0.0/Eigen/Dense"
#import <iostream>


int main(){

	Eigen::RowVectorXd inputs(1,8);
	Eigen::RowVectorXd output(1,8);
	//
	//Inputs
	inputs << 0,2,-1,3.3,-2.7,1.1,2.2,-100;
	//
	//Number if Columns
	std::cout <<"Cols:\n"<< inputs.cols()<<std::endl ;
	//
	//Activation Function (RelU)
	//Rectiinear Unit Function	
	//Eigen::RowVectorXd results(1,8);
	for (int i = 0; i < inputs.cols(); i++) {
		if ((inputs.col(i).array()<= 0).all()) {
	output.col(i).setZero();
	}
		else if ((inputs.col(i).array() > 0).all()) {
	output.col(i) = inputs.col(i);	
	}
	//Number of loops per index
	//std::cout<< "Index:\n"<<i<<std::endl;
}
	//Display Values
	std::cout << "\nInputs:\n"<< inputs;
 	std::cout << "\nOutput:\n"<< output;
	return 0;
}
