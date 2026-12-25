// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143848390;
struct Object_143850A40;
struct Object_143850A40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};

void* sub_0000000143848390(Object_143848390*, int);   // 0x0000000143848390
void sub_000000014384A320(void*, void*);   // 0x000000014384A320
int sub_000000014384DA40();   // 0x000000014384DA40
int sub_000000014384DA80();   // 0x000000014384DA80

// 0x0000000143850A40
void sub_0000000143850A40(Object_143850A40* pArg1)
{
    void* pLocal1;
    sub_000000014384A320(&pArg1->n00, sub_0000000143848390((Object_143848390*)(&pLocal1), sub_000000014384DA40()));
    void* pLocal2;
    sub_000000014384A320(&pArg1->n08, sub_0000000143848390((Object_143848390*)(&pLocal2), sub_000000014384DA80()));
}
