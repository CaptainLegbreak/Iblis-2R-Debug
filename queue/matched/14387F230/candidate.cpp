// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14387F230;
struct Object_14387F230_1;
struct Object_14387F230_2;
struct Object_14387F230_3;
struct Object_14387F230_4;
struct Object_14387F230
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14387F230_1
{
    Object_14387F230_4* p00;            // 0x00
};
struct Object_14387F230_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14387F230_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14387F230_4
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_0000000143882440(void*);   // 0x0000000143882440
void* sub_0000000143883680(void*, void*, void*);   // 0x0000000143883680
void* sub_0000000143915330(void*);   // 0x0000000143915330
void* sub_000000014391D2A0(void*);   // 0x000000014391D2A0
void sub_000000014391DE20(void*, void*, void*);   // 0x000000014391DE20

// 0x000000014387F230
void sub_000000014387F230(void* pArg1, void* pArg2)
{
    Object_14387F230* pLocal1 = (Object_14387F230*)pArg1;
    Object_14387F230_1* pLocal2 = (Object_14387F230_1*)(&pLocal1->n10);
    sub_0000000143883680(sub_000000014391D2A0(pArg1), &((Object_14387F230_2*)sub_0000000143882440(pLocal2->p00))->n00, &((Object_14387F230_3*)sub_0000000143915330(pArg2))->n00);
    sub_000000014391DE20(pArg1, pLocal2->p00, pLocal2->p00);
    void* pLocal5 = pLocal2->p00;
    pLocal2->p00 = (Object_14387F230_4*)(&pLocal2->p00->n20);
}
