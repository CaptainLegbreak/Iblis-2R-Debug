// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431E04A0;
struct Object_1431E04A0_1;
struct Object_1431E04A0_2;
struct Object_1431E04A0_3;
struct Object_1431E04A0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x9F];
    float fD0;                          // 0xD0
    float fD4;                          // 0xD4
    float fD8;                          // 0xD8
    unsigned char nDC;                  // 0xDC
};
struct Object_1431E04A0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x98];
};
struct Object_1431E04A0_2
{
    long long _unk0x00[6];
};
struct Object_1431E04A0_3
{
    long long _unk0x00[20];
};

void sub_00000001431E1040(void*, void*);   // 0x00000001431E1040
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001431E6D00(void**);   // 0x00000001431E6D00

extern Object_1431E04A0_2 g_000000014826EEE0;   // 0x000000014826EEE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001431E04A0
void sub_00000001431E04A0(Object_1431E04A0* pArg1)
{
    sub_00000001431E1040(pArg1, &pArg1->n08);
    sub_00000001431E6D00((void**)(&pArg1->n18));
    pArg1->n00 = 0;
    pArg1->fD0 = 0.0f;
    pArg1->fD4 = 0.0f;
    pArg1->fD8 = 0.0f;
    pArg1->nDC = 0;
    Object_1431E04A0_1 tLocal1;
    tLocal1.n00 = -1;
    tLocal1.n04 = -1;
    *(Object_1431E04A0_2*)((char*)&tLocal1 + 16) = g_000000014826EEE0;
    *(Object_1431E04A0_2*)((char*)&tLocal1 + 64) = g_000000014826EEE0;
    *(Object_1431E04A0_2*)((char*)&tLocal1 + 112) = g_000000014826EEE0;
    *(Object_1431E04A0_3*)(&pArg1->n30) = *(Object_1431E04A0_3*)(&tLocal1);
}
