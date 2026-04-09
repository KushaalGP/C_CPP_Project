//card - payment id, amount , card num, expiry, cvv
//upi - '' , '', upi id , bank name 

#include<stdio.h>
#include<string.h>

struct PaymentMethods{
    int amount;
    int payment_id;

    union{
        //card 
        struct{
        int card_number;
        char expiry [20];
        int CVV;  
        }card;

        //upi
        struct{
        char upi_id [20];
        char bank_name[20];
        }upi;
    }paymentMode;

};

int main(){
    struct PaymentMethods m;
    m.amount = 9324;
    m.payment_id = 12343589;
    m.paymentMode.card.card_number = 9879843;
    m.paymentMode.card.CVV = 3342;
    strcpy(m.paymentMode.card.expiry, "27-02-2030");

    printf("Amount: %d\n", m.amount);
    printf("Payment Id: %d\n", m.payment_id);
    printf("Card Number: %d\n", m.paymentMode.card.card_number);
    printf("Card Expiry: %s\n", m.paymentMode.card.expiry);
    printf("Card CVV: %d\n", m.paymentMode.card.CVV);

    printf("Size of the card %llu bytes", sizeof(m));

    return 0; 
}