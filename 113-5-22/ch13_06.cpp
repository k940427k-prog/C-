/*    郎:ch13_06.cpp    :═ó摸籔3ン   */

#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <time.h>
class car
{
	public:
    	int wheel;
	    int person;
	    char name[20];
	    int oil;//猳絚甧秖 
	    void SetEngine(char* SetEngine)
		{
			strcpy(engine,SetEngine);
		}
		
		void CheckEngine()
		{
		    printf("穎更%s",engine);	
		}
		
		void addmilage(float km)
		{
			milage+=km;
		}
		
		void Checkmilage()
		{		   
			printf("ń祘计%d",milage);	
		}
		 
		void addlast(float addlast)//猳 
		{
			if((last+addlast)>oil)
            	last=oil;
			else 
            	last+=addlast;
		}
		
		void consumelast(float consumelast){//猳 
			if((last-consumelast)<0){
            	last=0;
        	} 
			else{
            	last-=consumelast;
        	}	
		}
		
		void Checklast()
		{
		    printf("逞緇猳秖%.2f",last);	
		}
		
		void run(float km){
	        float consume,oil,temp;
	        char yn[2];
	        consume=km/15;//1L=15km
	        if(consume>last){
	            printf(",猳秖ぃ镑");
	            temp=last*15;
	            addmilage(temp);
	            printf(",%sǐ%.0fそń%.2fそど猳",name,temp,last);
	            consumelast(last);
	            printf("\n叫拜璶猳盾?(Y/N)");
	            scanf("%s",&yn);
	            if(strcmp(yn, "Y") == 0){
	            	printf("叫块ぶ猳");
					scanf("%f",&oil);
					refill(oil);
				}            
	        }
	        else{
	        	addmilage(km);
	        	consumelast(consume);
	        	printf(",%sǐ%.0fそń%.2fそど猳",name,km,consume);
			}
   		}
   		void refill(float oil) {
	        addlast(oil);
	        printf("%s%.2fそど",name,oil);
	    }
	private:
		char engine[20];
		int milage;//ń祘计 
		float last;//逞緇猳秖 
};

int main(void)
{
	car bus,truck,taxi;
	float km;
	srand(time(NULL));
	printf("禲碭そń");
	scanf("%f",&km);
	strcpy(bus.name,"そó");
	bus.wheel=6;
	bus.person=40;
	bus.oil=100;
	bus.SetEngine("M9000-24");
	bus.addmilage(rand()%10000);
	bus.addlast(rand()%100+1-rand()%2);
	
	strcpy(truck.name,"ó");
	truck.wheel=8;
	truck.person=3;
	truck.oil=200;
	truck.SetEngine("M8000-24");
	truck.addmilage(rand()%10000);
	truck.addlast(rand()%200+1-rand()%2);
	
	strcpy(taxi.name,"璸祘ó");
	taxi.wheel=4;
	taxi.person=5;
	taxi.oil=37;
	taxi.SetEngine("T1600");
	taxi.addmilage(rand()%10000);
	taxi.addlast(rand()%37+1-rand()%2);
	  
	printf("%sΤ%d近,更%d,猳絚甧秖%d",bus.name,bus.wheel,bus.person,bus.oil);
	bus.CheckEngine();
    bus.Checkmilage();
    bus.Checklast();
    bus.run(km);
    bus.Checkmilage();
    bus.Checklast();
	printf("\n%sΤ%d近,更%d,猳絚甧秖%d",truck.name,truck.wheel,truck.person,truck.oil);
	truck.CheckEngine();
    truck.Checkmilage();
    truck.Checklast();
    truck.run(km);
    truck.Checkmilage();
    truck.Checklast();
	printf("\n%sΤ%d近,更%d,猳絚甧秖%d",taxi.name,taxi.wheel,taxi.person,taxi.oil);
	 taxi.CheckEngine();
    taxi.Checkmilage();
    taxi.Checklast();
    taxi.run(km);
    taxi.Checkmilage();
    taxi.Checklast();
	 /* system("pause"); */ 
	return 0;
}
