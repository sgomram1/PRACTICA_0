#include "BrazoRobotico.h"
#include <iostream>

BrazoRobotico::BrazoRobotico(double x, double y, double z) : x(x), y(y), z(z), sujetando(false){}

double BrazoRobotico::getX() const{
	return x;
}

double BrazoRobotico::getY() const{
    	return y;
}

double BrazoRobotico::getZ() const{
    	return z;
}

bool BrazoRobotico::estaSujetando() const{
    	return sujetando;
}

void BrazoRobotico::coger(){
    	if(!sujetando){
        	sujetando = true;
        	std::cout << "Objeto cogido\n";
    	}
}

void BrazoRobotico::soltar(){
    	if(sujetando){
        	sujetando = false;
        	std::cout << "Objeto soltado\n";
    	}
}

void BrazoRobotico::mover(double x, double y, double z){
    	this->x = x;
    	this->y = y;
    	this->z = z;
    	std::cout << x << " " << y << " " << z << "\n";
}
