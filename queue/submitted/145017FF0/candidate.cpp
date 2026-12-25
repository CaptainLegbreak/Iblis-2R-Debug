// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14500A250;
struct Object_14500A250_1;
struct Object_145017FF0;
struct Object_145017FF0_1;
struct Object_145017FF0_2;
struct Object_145017FF0_3;
struct Object_145017FF0_4;
struct Object_145017FF0_5;
struct Object_145017FF0_6;
struct Object_145017FF0
{
    char _unk0x00[0x18];
    Object_145017FF0_6* p18;            // 0x18
    Object_145017FF0_2* p20;            // 0x20
    unsigned char n28;                  // 0x28
};
struct Object_145017FF0_1
{
    Object_145017FF0* p00;              // 0x00
    void* p08;                          // 0x08
};
struct Object_145017FF0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_145017FF0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_145017FF0_4
{
    void* _unk0x00[10];
};
struct Object_145017FF0_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_145017FF0_6
{
    Object_145017FF0_5* p00;            // 0x00
};

void* sub_000000014500A250(Object_14500A250*, void*, Object_14500A250_1*, long long);   // 0x000000014500A250
void sub_00000001450110F0(void*);   // 0x00000001450110F0
void sub_0000000145011900(void*);   // 0x0000000145011900
void sub_0000000145012FA0(void*, void*);   // 0x0000000145012FA0
void* sub_0000000145014000(void*, void*);   // 0x0000000145014000

// 0x0000000145017FF0
void sub_0000000145017FF0(Object_145017FF0_1* pArg1, void* pArg2, long long nArg3, void* pArg4)
{
    if (!pArg1->p00->p18)
    {
        sub_00000001450110F0(pArg4);
        return;
    }
    unsigned long long nLocal1 = (unsigned long long)(&pArg1->p00->p20->n01);
    pArg1->p00->p20 = (Object_145017FF0_2*)nLocal1;
    void* pLocal2 = (void*)nLocal1;
    void* pLocal3 = pArg4;
    void* pLocal4 = &pArg1->p00->n28;
    sub_0000000145012FA0(&((Object_145017FF0_3*)sub_0000000145014000(pLocal4, &pLocal2))->n08, pLocal3);
    Object_145017FF0_4 tLocal5;
    sub_000000014500A250((Object_14500A250*)(&tLocal5), pArg1->p08, (Object_14500A250_1*)pArg2, nArg3);
    void* pLocal6 = pArg1->p00->p18;
    ((void (*)(void*, void*, void*))pArg1->p00->p18->p00->p08)(pLocal6, pLocal2, &tLocal5);
    sub_0000000145011900(&tLocal5);
    sub_00000001450110F0(pArg4);
}
