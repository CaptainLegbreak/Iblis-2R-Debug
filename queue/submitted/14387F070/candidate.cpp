// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14387F070;
struct Object_14387F070_1;
struct Object_14387F070_2;
struct Object_14387F070_3;
struct Object_14387F070_4;
struct Object_14387F070
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14387F070_1
{
    Object_14387F070_4* p00;            // 0x00
};
struct Object_14387F070_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14387F070_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14387F070_4
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};

void* sub_0000000143882410(void*);   // 0x0000000143882410
void sub_0000000143883500(void*, void*, void*);   // 0x0000000143883500
void* sub_00000001439152D0(void*);   // 0x00000001439152D0
void* sub_000000014391D180(void*);   // 0x000000014391D180
void sub_000000014391DC60(void*, void*, void*);   // 0x000000014391DC60

// 0x000000014387F070
void sub_000000014387F070(void* pArg1, void* pArg2)
{
    Object_14387F070* pLocal1 = (Object_14387F070*)pArg1;
    Object_14387F070_1* pLocal2 = (Object_14387F070_1*)(&pLocal1->n10);
    sub_0000000143883500(sub_000000014391D180(pArg1), &((Object_14387F070_2*)sub_0000000143882410(pLocal2->p00))->n00, &((Object_14387F070_3*)sub_00000001439152D0(pArg2))->n00);
    sub_000000014391DC60(pArg1, pLocal2->p00, pLocal2->p00);
    void* pLocal5 = pLocal2->p00;
    pLocal2->p00 = (Object_14387F070_4*)(&pLocal2->p00->n0C);
}
