#include <stdio.h>
#include <unistd.h>

struct activity{
	float sedentary;
	float lightly;
	float moderately;
	float very;
	float extra;
};
int main(){
	struct activity a;
//	declare variable
	char gender,opt;
	int age;
	float height,weight,calories;
//	animation
//	i%4 = 0,1,2,3
	char spinner[]={'|','/','-','\\'};
	
//	showing interface
	printf("==========Welcome to Calories Calculator==========\n");
	printf("Enter your age: ");scanf("%d",&age);
	if(age <= 0){
		printf("Prgram terminated due to age can not be negative or zero\n");
	}
	else if(age < 18){
		printf("We sorry because your age is not eligible\n");
	}
	else{
		printf("Enter your height(cm): ");scanf("%f",&height);
		printf("Enter your weight(kg): ");scanf("%f",&weight);
		printf("Enter your gender(m/f): ");scanf(" %c",&gender);
		for(int i=0;i<30;i++){
			printf("\rPlease wait while the system calculate your calories....%c",spinner[i%4]);
			fflush(stdout);
			usleep(100000);
		}
		
		if( (gender == 'm') || (gender == 'M') ){
			calories=(10*weight) + (6.25*height) - (5*age) + 5;
		}
		else if( (gender == 'f') || (gender == 'F') ){
			calories=(10*weight) + (6.25*height) - (5*age) - 161;
		}
		
	//	calculate active
		a.sedentary=calories*1.2;
		a.lightly=calories*1.375;
		a.moderately=calories*1.55;
		a.very=calories*1.725;
		a.extra=calories*1.9;
		
	//	Activity level
		printf("\n");
		printf("\n%-44s %-44s %-44s", "Activity Level", "Description", "Daily Maintenance Calories");
		printf("\n%-40s %-54s %.f kcal", "[a]. Secondary", "Little to no exercise, desk job", a.sedentary);
		printf("\n%-40s %-54s %.f kcal", "[b]. Lightly Active", "Light exercise or sports 1-3 days/week", a.lightly);
		printf("\n%-40s %-54s %.f kcal", "[c]. Moderately Active", "Moderate exercise 3-5 days/weel", a.moderately);
		printf("\n%-40s %-54s %.f kcal", "[d]. Very Active", "Hard exercise 6-7 days/week", a.very);
		printf("\n%-40s %-54s %.f kcal", "[e]. Extra active", "Very hard daily training or physical job", a.extra);
		
		printf("\nPlease choose each option (a-e)\nWhich one you want?\n-->");scanf(" %c",&opt);
		
	//	output
		for(int i=0;i<20;i++){
			printf("\rPlease wait...%c",spinner[i%4]);
			fflush(stdout);
			usleep(100000);
		}
		printf("\n\n==========Your Result==========\n");
		printf("Your age is %d years old\n",age);
		printf("Your height is %.f cm\n",height);
		printf("Your weight is %.f kg\n",weight);
		
//		if user choose a or A
		if((opt == 'a') || (opt == 'A')){
			printf("\n%-44s %-44s %-44s", "Activity Level", "Description", "Daily Maintenance Calories");
			printf("\n%-40s %-54s You need %.f kcal/day", "Secondary", "Little to no exercise, desk job", a.sedentary);
		}
		
//		if user choose b or B
		else if((opt == 'b') || (opt == 'B')){
			printf("\n%-44s %-44s %-44s", "Activity Level", "Description", "Daily Maintenance Calories");
			printf("\n%-40s %-54s You need %.f kcal/day", "Lightly Active", "Light exercise or sports 1-3 days/week", a.lightly);
		}
		
//		if user choose c or C
		else if((opt == 'c') || (opt == 'C')){
			printf("\n%-44s %-44s %-44s", "Activity Level", "Description", "Daily Maintenance Calories");
			printf("\n%-40s %-54s You need %.f kcal/day", "Moderately Active", "Moderate exercise 3-5 days/weel", a.moderately);
		}
		
//		if user choose d or D
		else if((opt == 'd') || (opt == 'D')){
			printf("\n%-44s %-44s %-44s", "Activity Level", "Description", "Daily Maintenance Calories");
			printf("\n%-40s %-54s You need %.f kcal/day", "Very Active", "Hard exercise 6-7 days/week", a.very);
		}
		
//		if user choose e or E
		else if((opt == 'e') || (opt == 'E')){
			printf("\n%-44s %-44s %-44s", "Activity Level", "Description", "Daily Maintenance Calories");
			printf("\n%-40s %-54s You need %.f kcal/day", "Extra active", "Very hard daily training or physical job", a.extra);
		}
		
		printf("\n\n==========Thanks you for using our program==========\n");
		printf("We will make more program...... stay tune\n");
		
		
	}
//	printf("Wanna use height(ft,in) and weight(lbs) instead?\n");

	
	
		
	return 0;
}