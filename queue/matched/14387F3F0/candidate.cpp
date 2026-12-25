// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14387F3F0;
struct Object_14387F3F0_1;
struct Object_14387F3F0_2;
struct Object_14387F3F0_3;
struct Object_14387F3F0_4;
struct Object_14387F3F0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14387F3F0_1
{
    Object_14387F3F0_4* p00;            // 0x00
};
struct Object_14387F3F0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14387F3F0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14387F3F0_4
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

void* sub_0000000143882460(void*);   // 0x0000000143882460
void sub_0000000143883840(void*, void*, void*);   // 0x0000000143883840
void* sub_0000000143915350(void*);   // 0x0000000143915350
void* sub_000000014391D360(void*);   // 0x000000014391D360
void sub_000000014391DFE0(void*, void*, void*);   // 0x000000014391DFE0

// 0x000000014387F3F0
void sub_000000014387F3F0(void* pArg1, void* pArg2)
{
    Object_14387F3F0* pLocal1 = (Object_14387F3F0*)pArg1;
    Object_14387F3F0_1* pLocal2 = (Object_14387F3F0_1*)(&pLocal1->n10);
    sub_0000000143883840(sub_000000014391D360(pArg1), &((Object_14387F3F0_2*)sub_0000000143882460(pLocal2->p00))->n00, &((Object_14387F3F0_3*)sub_0000000143915350(pArg2))->n00);
    sub_000000014391DFE0(pArg1, pLocal2->p00, pLocal2->p00);
    void* pLocal5 = pLocal2->p00;
    pLocal2->p00 = (Object_14387F3F0_4*)(&pLocal2->p00->n04);
}
