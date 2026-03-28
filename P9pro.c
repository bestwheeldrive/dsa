/*PROGRAM 9: Polynomial
Q: Design, develop and implement a program in C for the 
following operations on SINGLY CIRCULAR LINKED LIST(SCLL) 
with the header nodes:
(i)Represent and evaluate a polynomial 
	p(x,y,z)=6x2 y2 z2 - 4yz5 + 3x3 yz+2xy5 z-2xyz3
(ii)Find the sum of two polynomials poly1(x,y,z) and poly2(x,y,z) 
and store the result in polysum(x,y,z)
Support the program with appropriate functions for 
each of the above operations*/

#include<stdio.h>
#include<stdlib.h>
#include<math.h>
struct poly{
   int cf,px,py,pz,used;
   struct poly *link;
};
typedef struct poly node;
node* getnode(){
	node* newnode;
	newnode=(node*)malloc(sizeof(node));
	printf("Enter the polynomial term(coeff, power of x, y, z):");
	scanf("%d%d%d%d",&newnode->cf,&newnode->px,&newnode->py,&newnode->pz);
	newnode->used=0;
	newnode->link=NULL;
	return newnode;
}
void insert_front(node* head){
	node* nn;
	nn=getnode();
	nn->link = head->link;
	head->link = nn;
}
void read_poly(node *head){
	int n,i;
	printf("Enter the no. of terms in polynomial:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
		insert_front(head);
}
void display(node *head){
  node *temp = head->link;
  while(temp!= head){
	 printf(" %+dx^%dy^%dz^%d",temp->cf,temp->px,temp->py,temp->pz);
	 temp=temp->link;
  }
  printf("\n");
}
void add_poly(node* h1, node* h2, node* h3)
{
	node *t1=h1->link, *t2,*nn;
	while(t1!=h1){
		nn=(node*)malloc(sizeof(node));
		*nn=*t1;
		t2=h2->link;
		while(t2!=h2){
			if(t2->used==0 && t1->px==t2->px && t1->py==t2->py && t1->pz==t2->pz){
				nn->cf+=t2->cf;
				t2->used=1;
			}
			t2=t2->link;
		}
		nn->link=h3->link;
		h3->link=nn;
		t1=t1->link;
	}
	t2=h2->link;
	while(t2!=h2){
		if(t2->used==0){
			nn=(node*)malloc(sizeof(node));
			*nn=*t2;
			nn->link=h3->link;
			h3->link=nn;
		}
		t2=t2->link;
	}
}
void evaluate(node *h){
	int x,y,z,sum=0;
	node *temp=h->link;
	printf("Enter the values of x, y, z:");
	scanf("%d%d%d",&x,&y,&z);
	while(temp!=h){
		sum+=temp->cf*pow(x,temp->px)*pow(y,temp->py)*pow(z,temp->pz);
		temp=temp->link;
	}
	printf("Evaluated value is %d\n",sum);
}
int main(){
	node *h1,*h2,*h3;
  	h1 = (node*) malloc(sizeof(node));
  	h1->link = h1;
  	h2 = (node*) malloc(sizeof(node));
  	h2->link = h2;
  	h3 = (node*) malloc(sizeof(node));
  	h3->link = h3;
  	printf("First polynomial\n");
  	read_poly(h1);
  	printf("Second polynomial\n");
  	read_poly(h2);
  	add_poly(h1,h2,h3);
  	printf("\nTHE FIRST POLY IS\n");
  	display(h1);
  	printf("\nTHE SEC POLY IS\n");
  	display(h2);
  	printf("\nADDition of TWO poly are\n");
  	display(h3);
  	evaluate(h3);
}
