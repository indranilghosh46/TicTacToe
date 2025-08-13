#include<stdio.h>
#include<conio.h>
void print(void);
void reset(void);
int check(void);
char a[10]="123456789";
int p1=0;
int p2=0;
void main(void){
	int ch,i,flag=1,x;
	while(1){
		reset();
		for(x=0;x<10;x++){
		clrscr();
		print();
		printf("\n\nPlayer %d: ",flag);
		scanf("%d",& ch);
		switch (ch){
			case 1:
				if(a[0]=='O'||a[0]=='X'){
					printf("This position is already taken");
					getch();
				}
				else{
					if(flag==1){
						a[ch-1]='X';
						flag=2;
					}
					else{
						a[ch-1]='O';
						flag=1;
					}
				}
				break;
			case 2:
				if(a[1]=='O'||a[1]=='X'){
					printf("This position is already taken");
					getch();
				}
				else{
					if(flag==1){
						a[ch-1]='X';
						flag=2;
					}
					else{
						a[ch-1]='O';
						flag=1;
					}
				}
				break;
			case 3:
				if(a[2]=='O'||a[2]=='X'){
					printf("This position is already taken");
					getch();
				}
				else{
					if(flag==1){
						a[ch-1]='X';
						flag=2;
					}
					else{
						a[ch-1]='O';
						flag=1;
					}
				}
				break;
			case 4:
				if(a[3]=='O'||a[3]=='X'){
					printf("This position is already taken");
					getch();
				}
				else{
					if(flag==1){
						a[ch-1]='X';
						flag=2;
					}
					else{
						a[ch-1]='O';
						flag=1;
					}
				}
				break;
			case 5:
				if(a[4]=='O'||a[4]=='X'){
					printf("This position is already taken");
					getch();
				}
				else{
					if(flag==1){
						a[ch-1]='X';
						flag=2;
					}
					else{
						a[ch-1]='O';
						flag=1;
					}
				}
				break;
			case 6:
				if(a[5]=='O'||a[5]=='X'){
					printf("This position is already taken");
					getch();
				}
				else{
					if(flag==1){
						a[ch-1]='X';
						flag=2;
					}
					else{
						a[ch-1]='O';
						flag=1;
					}
				}
				break;
			case 7:
				if(a[6]=='O'||a[6]=='X'){
					printf("This position is already taken");
					getch();
				}
				else{
					if(flag==1){
						a[ch-1]='X';
						flag=2;
					}
					else{
						a[ch-1]='O';
						flag=1;
					}
				}
				break;
			case 8:
				if(a[7]=='O'||a[7]=='X'){
					printf("This position is already taken");
					getch();
				}
				else{
					if(flag==1){
						a[ch-1]='X';
						flag=2;
					}
					else{
						a[ch-1]='O';
						flag=1;
					}
				}
				break;
			case 9:
				if(a[8]=='O'||a[8]=='X'){
					printf("This position is already taken");
					getch();
				}
				else{
					if(flag==1){
						a[ch-1]='X';
						flag=2;
					}
					else{
						a[ch-1]='O';
						flag=1;
					}
				}
				break;
			case 10:
				getch();
				exit();
			default:
				printf("Indvalid choise");
				getch();
		}//switch
		clrscr();
		print();
		i=check();
		if(i==1){
			getch();
			p1++;
			reset();
			break;
		       //	clrscr();
		       //	print();
		}
		if(i==2){
			getch();
			p2++;
			reset();
			break;
		       //	clrscr();
		       //	print();
		}

		}//for
		printf("\nNo one wins....\nPress any key(except 10) to continue");
		getch();
	}//while
}//main

void print(void){
	printf("\n             |                      |\t\t\tPlayer1\t|\tplayer2\n      %c      |          %c           |     %c\t\t%d\t|\t%d\n             |                      |\n----------------------------------------------\n             |                      |\n      %c      |          %c           |     %c           \n             |                      |\n----------------------------------------------\n             |                      |\n      %c      |          %c           |     %c           \n             |                      |\n\nEnter 10 for Exit....",a[0],a[1],a[2],p1,p2,a[3],a[4],a[5],a[6],a[7],a[8]);
}
int check(void)
{
	int flag=0;
	if(a[0]=='X'&&a[1]=='X'&&a[2]=='X'){
		printf("\nplayer 1 win\nEnter any key(except 10) for continue the game");
		flag=1;
	}
	if(a[3]=='X'&&a[4]=='X'&&a[5]=='X'){
		printf("\nplayer 1 win\nEnter any key(except 10) for continue the game");
		flag=1;
	}
	if(a[6]=='X'&&a[7]=='X'&&a[8]=='X'){
		printf("\nplayer 1 win\nEnter any key(except 10) for continue the game");
		flag=1;
	}
	if(a[0]=='X'&&a[3]=='X'&&a[6]=='X'){
		printf("\nplayer 1 win\nEnter any key(except 10) for continue the game");
		flag=1;
	}
	if(a[1]=='X'&&a[4]=='X'&&a[7]=='X'){
		printf("\nplayer 1 win\nEnter any key(except 10) for continue the game");
		flag=1;
	}
	if(a[2]=='X'&&a[5]=='X'&&a[8]=='X'){
		printf("\nplayer 1 win\nEnter any key(except 10) for continue the game");
		flag=1;
	}
	if(a[0]=='X'&&a[4]=='X'&&a[8]=='X'){
		printf("\nplayer 1 win\nEnter any key(except 10) for continue the game");
		flag=1;
	}
	if(a[2]=='X'&&a[4]=='X'&&a[6]=='X'){
		printf("\nplayer 1 win\nEnter any key(except 10) for continue the game");
		flag=1;
	}
	if(a[0]=='O'&&a[1]=='O'&&a[2]=='O'){
		printf("\nplayer 2 win\nEnter any key(except 10) for continue the game");
		flag=2;
	}
	if(a[3]=='O'&&a[4]=='O'&&a[5]=='O'){
		printf("\nplayer 2 win\nEnter any key(except 10) for continue the game");
		flag=2;
	}
	if(a[6]=='O'&&a[7]=='O'&&a[8]=='O'){
		printf("\nplayer 2 win\nEnter any key(except 10) for continue the game");
		flag=2;
	}
	if(a[0]=='O'&&a[3]=='O'&&a[6]=='O'){
		printf("\nplayer 2 win\nEnter any key(except 10) for continue the game");
		flag=2;
	}
	if(a[1]=='O'&&a[4]=='O'&&a[7]=='O'){
		printf("\nplayer 2 win\nEnter any key(except 10) for continue the game");
		flag=2;
	}
	if(a[2]=='O'&&a[5]=='O'&&a[8]=='O'){
		printf("\nplayer 2 win\nEnter any key(except 10) for continue the game");
		flag=2;
	}
	if(a[0]=='O'&&a[4]=='O'&&a[8]=='O'){
		printf("\nplayer 2 win\nEnter any key(except 10) for continue the game");
		flag=2;
	}
	if(a[2]=='O'&&a[4]=='O'&&a[6]=='O'){
		printf("\nplayer 2 win\nEnter any key(except 10) for continue the game");
		flag=2;
	}
	return(flag);
}
void reset(void){
	int i=0;
	for(i=0;i<10;i++)
	{
		a[i]=i+49;
	}
}