#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<string.h>

struct SLL{
    int data;
    struct SLL *next;
};

typedef struct SLL node;
node * head = NULL;

node * create_node(){
    node *new_node= (node *)malloc(sizeof(node));
    if(new_node==NULL){
        printf("Failed to create node\n");
        exit(1);
    }
    printf("Enter data:\n");
    scanf("%d",&new_node->data);
    new_node->next= NULL;
    return new_node;
}

void add_begin(){
    node *new_node=create_node();
    new_node->next=head;
    head=new_node;
}
void print_data() {
    node *temp = head;
    if (temp == NULL) {
        printf("List is empty.\n");
        return;
    }
    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
void add_end(){
    node *new_node= create_node();
    if(head ==NULL){
        head= new_node;
    }
    else{
        node *last=head;
        while (last->next!=NULL)
        {
           last= last->next;
        }
        last->next= new_node;
    }
}
int count_node(){
    int count=0;
    node *temp=head;
    if(temp==NULL){
        printf("List is empty\n");
        exit(1);
    }
    while (temp!=NULL)
    {
        ++count;
        temp=temp->next;
    }
    return count;
}

void add_at_pos() {
    int pos, count = 0;
    node *new_node, *temp = head;

    printf("Enter position to insert (starting from 1): ");
    scanf("%d", &pos);

    // Count total nodes first
    count=count_node();

    // Case 1: Empty list or position = 1 → insert at beginning
    if (pos == 1 || head == NULL) {
        add_begin();
        return;
    }

    // Case 2: Invalid position
    if (pos > count + 1 || pos < 1) {
        printf("Invalid position! List currently has %d nodes.\n", count);
        return;
    }

    // Create the new node
    new_node = create_node();

    // Traverse till the node before desired position
    for (int i = 1; i < pos - 1; i++) {
        temp = temp->next;
    }

    // Insert new node
    new_node->next = temp->next;
    temp->next = new_node;
}


void del_beg(){
    
    if(head==NULL){
        printf("list is empty\n");
        return;
    }

    node *temp=head;
    head=head->next;
    printf("node deleted of data :%d \n",temp->data);
    free(temp);
}

void del_end(){

    if(head==NULL){
        printf("List is Empty:\n");
        return;
    }

   
    if(head->next==NULL){
        printf("Deleted node having data %d\n",head->data);
        free(head);
        head=NULL;
        return;
    }


    node *temp=head;
    while(temp->next->next!=NULL){
        temp=temp->next;
    }

    node *last= temp->next;
    printf("deleted node having data:%d\n",last->data);
    temp->next=NULL;
    free(last);
}

void del_all(){
    node *temp=head;
    node * new_node;

    while(temp!=NULL){
        printf("deleted node having data :%d\n",temp->data);
        new_node=temp->next;
        sleep(1);
        free(temp);

        temp=new_node;
    }
    head=NULL;
}
void rev_list(){

    node *next=NULL;
    node *curr=head;
    node *prev=NULL;

    while(curr!=NULL){

        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    head=prev;
}
void rev_print(node *temp){

    if(temp==NULL){
        return;
    }
    else{
        rev_print(temp->next);
        printf("%d ",temp->data);
    }
}
int main(){

    int option,count=0;
    while(1)
	{
		printf("\nEnter the choice....\n");
         printf("1)add_begin \n2)add_middle \n3)add_end \n4)print_data\n5)count node\n6)del_beg\n7)del_end\n8)del_all\n9)reverse list\n10)rev_print\n");
		// printf("1)add_begin \n2)add_middle \n3)add_end \n4)print_data \n5)count_node \n6)save_file \n7)reverse_print \n8)print_rec \n9)reverse_rec \n10)delete_all \n11)delete_node \n12)delete_pos \n13)reverse_data \n14)reverse_link \n15)search_node \n16)sort_data \n17)read_file \n18)exit\n");
		scanf("%d",&option);
		switch(option)
		{
			case 1:add_begin();break;
		    case 2:add_end();break;
            case 3:add_at_pos();break;
			case 4:print_data();break;
			case 5:count=count_node();printf("total nodes are %d\n",count);break;
            case 6:del_beg();break;
            case 7:del_end();break;
            case 8:del_all();break;
            case 9:rev_list();break;
            case 10:rev_print(head);break;
			
		}
	}
    return 0;
}