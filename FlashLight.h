//Aidan Uher
//Flashlight ICA 07
//10/10/2023


class FlashLight
{
	private:
		double V;
		double R;
		bool state;
	public:
		void setV(double);
		void setR(double);
		void setState(bool);
		double getV();
		double getR();
		bool getState();
		double getCurrent();
		double getPower();
		void display();
		FlashLight();
		
		
		
};
