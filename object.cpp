#import "../eigen-5.0.0/Eigen/Dense"
#import <iostream>


class Layer_Dense{
	private:
	void forward(){

	}
};

int main (){

	//
	//Declaration
	//
	Eigen::Matrix3Xd X(3,4);
	X << 	  1.0,2.0,3.0,2.5,
		  2.0,5.0,-1.0,2.0,
		 -1.5,2.7,3.3,-0.8;
	
	Layer_Dense Layer_1;
	return 0;
}
