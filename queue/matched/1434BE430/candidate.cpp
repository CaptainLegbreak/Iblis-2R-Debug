// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B6930;
struct Object_1434BE430;
struct Object_1434BE430_1;
struct Object_1434BE430_2;
struct Object_1434BE430_3;
struct Object_1434BE430_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    void* p20;                              // 0x20
};
struct Object_1434BE430_2
{
    char _unk0x00[0x7C];
    int n7C;                                // 0x7C
};
struct Object_1434BE430_1
{
    void* _unk0x00[6];
};
struct Object_1434BE430
{
    char _unk0x00[0x8];
    Object_1434B6930** p08;                 // 0x08
    int* p10;                               // 0x10
    void* p18;                              // 0x18
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_00000001434270F0(void*, void*);   // 0x00000001434270F0
void sub_0000000143427350(void*);   // 0x0000000143427350
void* sub_0000000143427990(void*, int);   // 0x0000000143427990
int sub_0000000143427B40(void*, void*, int);   // 0x0000000143427B40
void sub_00000001434B6930(Object_1434B6930*, void*, int, int*);   // 0x00000001434B6930
char sub_00000001434BFF10(int);   // 0x00000001434BFF10

// 0x00000001434BE430
void sub_00000001434BE430(Object_1434BE430* pArg1)
{
    if (sub_00000001434BFF10(*pArg1->p10))
        return;
    Object_1434BE430_1 tLocal1;
    sub_00000001434270F0(&tLocal1, pArg1->p10);
    Object_1434B6930* pLocal2 = *pArg1->p08;
    sub_00000001434B6930(pLocal2, &tLocal1, 4, pArg1->p10);
    if (sub_00000001434BFF10(*pArg1->p10))
    {
        sub_0000000143427350(&tLocal1);
        return;
    }
    for (int nLocal3 = 0; nLocal3 < sub_00000001433FEE50(&tLocal1); ++nLocal3)
    {
        Object_1434BE430_2* pLocal4 = (Object_1434BE430_2*)sub_0000000143427990(&tLocal1, nLocal3);
        for (int nLocal5 = 0; nLocal5 < sub_00000001433FEE50(pArg1->p18); ++nLocal5)
        {
            void* pLocal6 = pArg1->p18;
            Object_1434BE430_3* pLocal7 = (Object_1434BE430_3*)sub_0000000143427990(pLocal6, nLocal5);
            void* pLocal8 = pLocal7->p20;
            if (sub_0000000143427B40(pLocal8, pLocal4, 0) >= 0)
                pLocal7->n08 = pLocal4->n7C;
        }
    }
    sub_0000000143427350(&tLocal1);
}
