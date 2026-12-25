// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406E5250;
struct Object_1406E5250_1;
struct Object_1406E5250_2;
struct Object_1406E5250
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_1406E5250_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_1406E5250_2
{
    void* _unk0x00[3];
};

void* sub_000000014060B180(void*);   // 0x000000014060B180
void* Handle_14068CC20(void*, void*);   // 0x000000014060C2C0
void* sub_00000001406DD8D0(void*);   // 0x00000001406DD8D0

// 0x00000001406E5250
void* sub_00000001406E5250(Object_1406E5250* pArg1, Object_1406E5250_1* pArg2)
{
    Handle_14068CC20(&pArg1->n00, sub_000000014060B180(&pArg2->n00));
    *(Object_1406E5250_2*)(&pArg1->n10) = *(Object_1406E5250_2*)sub_00000001406DD8D0(&pArg2->n10);
    return pArg1;
}
