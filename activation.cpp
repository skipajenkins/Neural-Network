#import "../eigen-5.0.0/Eigen/Dense"
#import <iostream>







int main(){

	Eigen::RowVectorXd inputs(1,8);
	Eigen::RowVectorXd output(1,8);

	inputs << 0,2,-1,3.3,-2.7,1.1,2.2,-100;

	//Number if Columns
	std::cout <<"Cols:\n"<< inputs.cols()<<std::endl ;
	for (int i = 0; i < inputs.cols(); i++) {
	//	if (i > 0) {
	//	output << inputs.col(i);
	//	} 
		//if(i){
		//output.col(i).setZero();
		//}
		if (i > 0) {
		output.col(i);
		}
		else {
		break;	
		}
	//Number of loops per index
	std::cout<< "Index:\n"<<i<<std::endl;
	}

	std::cout << "\nInputs:\n"<< inputs;
	std::cout << "\nOutput:\n"<< output;

	
	return 0;
}
