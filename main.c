#include <stddef.h>
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

typedef struct {
int *data;
int length;
int capacity;
} Vector;

void vector_init(Vector *v){
    v->length = 0;
    v->capacity = 4;
    v->data = malloc(v->capacity * sizeof(int));
    
    if(v->data == NULL){
        perror("malloc failed");
        exit(1); 
    }
}

 void vector_free(Vector *v) {
    free(v->data);
    v->data = NULL;
    v->length = 0;
    v->capacity = 0;
}       
void vector_push(Vector *v, int value){
    if (v->length == v->capacity){
        v-> capacity *= 2; 
        printf("reallocating new memory, capacity exceeded\n");
        int *new_data = realloc(v->data, v->capacity * sizeof(int));
        if (new_data == NULL){
            perror("realloc failed");
            free(v->data); 
            exit(1);
        }
        v->data = new_data;
    }
    v->data[v->length] = value;
    v->length++; 
}

int vector_get(Vector *v, int index){
    if(index < 0 || index >= v->length){
        fprintf(stderr, "index out of bounds\n");
        exit(1);
    }
    return v->data[index]; 
}

int main(void){
    Vector v; 
    vector_init(&v);
 for(int i = 0; i < 10; i++){
     int random_num = rand(); 
     printf("adding %d to vector\n",random_num );
    vector_push(&v, random_num); 
 };
 
 for (int i = 0; i < v.length; i++){
     printf("v[%d] = %d\n", i, v.data[i]); 
 } 
  printf("Item at index 2: %d\n", vector_get(&v, 2));
  vector_free(&v);
  return 0;

}

