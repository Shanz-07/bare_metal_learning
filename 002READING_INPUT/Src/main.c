//controlling PA5 (LD2) using the inputs taken in PA10

#include <stdint.h>
#include <stdio.h>
int main(void)
{
	uint32_t *portxclkreg=(uint32_t*)0x40023830; //This is the peripheral clock enable register
	uint32_t *portgpioamodreg=(uint32_t*)0x40020000; //This is the gpioA mode register
	uint32_t *portgpioaodr=(uint32_t*)0x40020014; //This is the gpioA o/p data register
	uint32_t *portgpioaidr=(uint32_t*)0x40020010; // This is the gpioA i/p data register

	*portxclkreg|=(1<<0); //Enabling clock for PortA
	*portgpioamodreg&=~((3<<20)|(3<<10)); //Clearing bits 20,21,10,11
	*portgpioamodreg|=(1<<10);//Setting bit 10

	while(1)
	{
		if(((*portgpioaidr>>10)&1)==1)
		{
			*portgpioaodr|=(1<<5); //If pa10 is high then set PA5
		}
		else
		{
			*portgpioaodr&=~(1<<5); //If pa10 is low then clear PA5
		}

	}





}
















