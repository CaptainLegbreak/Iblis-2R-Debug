// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143344A10;
struct Object_143344A10_1;
struct Object_143344A10_2;
struct Object_143344A10_3;
struct Object_143344A10_4;
struct Object_143344A10_5;
struct Object_143344A10_6;
struct Object_143344A10_6
{
    char _unk0x00[0x10];
};
struct Object_143344A10_5
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_143344A10_6* p20;                // 0x20
};
struct Object_143344A10_4
{
    char _unk0x00[0x20];
    unsigned char* p20;                     // 0x20
    Object_143344A10_2* p28;                // 0x28
};
struct Object_143344A10_3
{
    char _unk0x00[0xA0];
    Object_143344A10_4* pA0;                // 0xA0
};
struct Object_143344A10_2
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned int n10;                       // 0x10
};
struct Object_143344A10_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_143344A10
{
    char _unk0x00[0x10];
    Object_143344A10_6* p10;                // 0x10
    char _unk0x18[0x8];
    Object_143344A10_1* p20;                // 0x20
};

void* sub_000000014330A610(void*, int);   // 0x000000014330A610

// 0x0000000143344A10
void sub_0000000143344A10(Object_143344A10_3* pArg1, int nArg2, Object_143344A10* pArg3)
{
    Object_143344A10* pLocal1 = pArg3;
    Object_143344A10_1* pLocal2 = pLocal1->p20;
    Object_143344A10_2* pLocal3 = &pArg1->pA0->p28[(unsigned long long)(unsigned int)pArg1->pA0->p20[(unsigned long long)(unsigned int)nArg2]];
    for (Object_143344A10_2* pLocal4 = &pArg1->pA0->p28[(unsigned long long)(unsigned int)pArg1->pA0->p20[(unsigned long long)(unsigned int)(nArg2 + 1)]]; pLocal3 != pLocal4; ++pLocal3, ++pLocal2)
    {
        Object_143344A10_5* pLocal5 = (Object_143344A10_5*)sub_000000014330A610((char*)pArg1 - 32, pLocal3->n00);
        pLocal5->n10 = pLocal3->n04;
        pLocal5->n14 = pLocal3->n08;
        pLocal5->n18 = pLocal2->n04;
        pLocal5->p20 = &pLocal1->p10[(unsigned long long)pLocal3->n10];
    }
}
