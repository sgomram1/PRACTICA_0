#include <iostream>
#include "BrazoRobotico.h"

int main(){
	BrazoRobotico brazo(0.0, 0.0, 0.0);

    	std::cout << brazo.getX() << " " << brazo.getY() << " " << brazo.getZ() << "\n";

    	brazo.mover(1.0, 2.0, 3.0);
    	brazo.coger();
    	brazo.soltar();

    	return 0;
}
