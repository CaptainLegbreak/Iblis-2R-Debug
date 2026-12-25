// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BEE780;
struct Object_142BEE780_1;
struct Object_142BEE780_1
{
    char _unk0x00[0x6C];
};
struct Object_142BEE780
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D62A0(void*);   // 0x00000001411D62A0
void* sub_00000001413B7910(void*);   // 0x00000001413B7910
void sub_00000001413BB250(void*, void*, void*);   // 0x00000001413BB250
void sub_0000000142C12DD0(void*, void*, void*);   // 0x0000000142C12DD0
void* sub_0000000142C36D70(void*);   // 0x0000000142C36D70

// 0x0000000142BEE780
void* sub_0000000142BEE780(Object_142BEE780* pArg1, void* pArg2)
{
    Object_142BEE780* pLocal1 = pArg1;
    Object_142BEE780_1** pLocal2 = (Object_142BEE780_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000142C36D70(pArg2);
    void* pLocal4 = sub_00000001411D62A0(*pLocal2);
    void* pLocal5 = sub_00000001413B7910(pArg1);
    sub_0000000142C12DD0(pLocal5, pLocal4, pLocal3);
    sub_00000001413BB250(pArg1, *pLocal2, *pLocal2);
    Object_142BEE780_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
