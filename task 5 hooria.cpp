#include<stdio.h>
int main()
{
	int device_type;
	int symptom_code;
	printf("enter device type:");
	scanf("%d", &device_type);
	printf("enter symptom code:");
	scanf("%d", &symptom_code);
	if(device_type==1)
	{
		printf("your device is laptop\n");
		if(symptom_code==10)
		{
			printf("won't turn on\n");
			printf("check power adapter and battery connections try a different power outlet\n");
		}
		else if(symptom_code==11)
		{
			printf("overheat");
			printf("Clean fans and ensure properventilation. Check for dustaccumulation. Use a coolingpad. Monitor CPU usage.\n");
		}
		else if(symptom_code==12)
		{
			printf("slow performance");
			printf("Run system diagnostics andcheck resource usage. Scanfor malware. Upgrade RAMif necessary. Defragmenthard drive.\n");
		}
		else
		{
			printf("invalid ");
		}
	}
 if(device_type==2)
	{
		printf("smartphone");
		if(symptom_code==20)
		{
			printf("battery drains fast\n");
			printf("Run battery calibration tooand check for background");
		}
else if(symptom_code==21)
{
	printf("no signal");
	printf("Check SIM card and networksettings. Toggle airplanemode. Update carrier settings.Check for network outages.\n");
}
else if(symptom_code==22)
{
	printf("touchscreen unresponsive");
	printf("Perform screen calibrationtest. Clean screen surface.Restart device. Check forsoftware updates.");
}
else 
{
	printf("invalid");
}
}

if(device_type==3)
{
	printf("router");
	if(symptom_code==30)
	{
		printf("no internet connect");
		printf("Check ISP status and routercables. Restart modem anrouter. Check WANconnection settings. Verifyinternet subscription.");
	}
	else if(symptom_code==31)
	{
		printf("wifi signal");
		printf("Reposition router and checantenna connections. Reduceinterference from otherdevices. Change Wi-Fichannel. Consider rangextender.");
	}
	else if(symptom_code==32)
	{
		printf("previous cannot connect");
		printf("Check MAC filtering andDHCP settings. Verify Wi-Fipassword. Restart connectindevice. Check for IPconflicts.");
	}
}
return 0;
}

