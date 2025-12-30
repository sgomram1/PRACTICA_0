#ifndef BRAZOROBOTICO_H
#define BRAZOROBOTICO_H

class BrazoRobotico{
	private:
    		double x;
    		double y;
    		double z;
    		bool sujetando;

	public:
    		BrazoRobotico(double x, double y, double z);

    		double getX() const;
    		double getY() const;
    		double getZ() const;
    		bool estaSujetando() const;

    		void coger();
    		void soltar();
		void mover(double x, double y, double z);
};

#endif
