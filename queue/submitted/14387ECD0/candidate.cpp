// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14387ECD0;
struct Object_14387ECD0_1;
struct Object_14387ECD0_2;
struct Object_14387ECD0
{
    char _unk0x00[0x8];
    Object_14387ECD0_2* p08;            // 0x08
    void* p10;                          // 0x10
};
struct Object_14387ECD0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14387ECD0_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_0000000143882440(void*);   // 0x0000000143882440
void sub_00000001438836E0(void*, void*, void*);   // 0x00000001438836E0
void* sub_0000000143915400(void*);   // 0x0000000143915400

// 0x000000014387ECD0
void sub_000000014387ECD0(Object_14387ECD0* pArg1, void* pArg2)
{
    sub_00000001438836E0(pArg1->p10, sub_0000000143882440(pArg1->p08), &((Object_14387ECD0_1*)sub_0000000143915400(pArg2))->n00);
    pArg1->p08 = (Object_14387ECD0_2*)(&pArg1->p08->n20);
}
