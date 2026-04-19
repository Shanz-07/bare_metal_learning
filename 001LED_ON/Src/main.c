#include <stdint.h>

	int main(void)

	{

	    uint32_t *portclkreg=(uint32_t*) 0x40023830;
	    uint32_t *portgpiomode=(uint32_t*) 0x40020000;
	    uint32_t *portgpiodata=(uint32_t*) 0x40020014;

	    *portclkreg|=(1<<0);
	    *portgpiomode&=~(3<<10);
	    *portgpiomode|=(1<<10);
	    *portgpiodata|=(1<<5);

	    while(1)
	    {


	    		*portgpiodata|=(1<<5);
	    		for(uint32_t i=0;i<100000;i++);



	    		*portgpiodata&=~(1<<5);
	    		for(uint32_t i=0;i<100000;i++);


	    }


	}


