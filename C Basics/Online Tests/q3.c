/* Create an e-commerce portal where we can buy items, the two items are 1. mobile , 2. Laptop. 
mobile - name, brand, price, adapter(float in volts), storage, ram. 
laptop - model, company, price, charger, storage and ram.
*/

#include<stdio.h>
#include<string.h>

struct ECommercePortal {

        char ram[10];
        int storage;
        float price;

union {

    struct  {
        char name[20];
        char brand[20];
        float adapter;
    } Mobile ;    

    struct {
        char model[20];
        char company[20];
        float charger;
    } Laptop ;

} product;

};


int main(){
    struct ECommercePortal mob;
    strcpy(mob.ram, " 16gb");
    mob.storage = 256;
    mob.price = 34999.99;
    strcpy(mob.product.Mobile.name, "Vivo V5 plus");
    strcpy(mob.product.Mobile.brand, " Vivo");
    mob.product.Mobile.adapter = 65; 
    printf("%d", sizeof(mob));


    return 0;
}

