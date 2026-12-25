// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BED360;
struct Object_142BED360_1;
struct Object_142BED360_1
{
    char _unk0x00[0x858];
};
struct Object_142BED360
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6300(void*);   // 0x00000001411D6300
void* sub_00000001413B7B50(void*);   // 0x00000001413B7B50
void sub_00000001413BB790(void*, void*, void*);   // 0x00000001413BB790
void* sub_0000000142C12E90(void*, void*, void*);   // 0x0000000142C12E90
void* sub_0000000142C366F0(void*);   // 0x0000000142C366F0

// 0x0000000142BED360
void* sub_0000000142BED360(Object_142BED360* pArg1, void* pArg2)
{
    Object_142BED360* pLocal1 = pArg1;
    Object_142BED360_1** pLocal2 = (Object_142BED360_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000142C366F0(pArg2);
    void* pLocal4 = sub_00000001411D6300(*pLocal2);
    void* pLocal5 = sub_00000001413B7B50(pArg1);
    sub_0000000142C12E90(pLocal5, pLocal4, pLocal3);
    sub_00000001413BB790(pArg1, *pLocal2, *pLocal2);
    Object_142BED360_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
