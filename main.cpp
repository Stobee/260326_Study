#include <iostream>
#include "World.h"
#include "Engine.h"
#include <fstream>



using namespace std;


int main()
{
	

	GEngine->GetInstance();
	GEngine->GetWorld()->Load("TestMap.txt");
	GEngine->Run();

	


	return 0;
}