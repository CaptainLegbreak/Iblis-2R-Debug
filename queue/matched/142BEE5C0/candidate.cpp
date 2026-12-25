// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BEE5C0;
struct Object_142BEE5C0_1;
struct Object_142BEE5C0_1
{
    char _unk0x00[0x1E8];
};
struct Object_142BEE5C0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6290(void*);   // 0x00000001411D6290
void* sub_00000001413B78E0(void*);   // 0x00000001413B78E0
void sub_00000001413BB170(void*, void*, void*);   // 0x00000001413BB170
void* sub_0000000142C12D10(void*, void*, void*);   // 0x0000000142C12D10
void* sub_0000000142C36D50(void*);   // 0x0000000142C36D50

// 0x0000000142BEE5C0
void* sub_0000000142BEE5C0(Object_142BEE5C0* pArg1, void* pArg2)
{
    Object_142BEE5C0* pLocal1 = pArg1;
    Object_142BEE5C0_1** pLocal2 = (Object_142BEE5C0_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000142C36D50(pArg2);
    void* pLocal4 = sub_00000001411D6290(*pLocal2);
    void* pLocal5 = sub_00000001413B78E0(pArg1);
    sub_0000000142C12D10(pLocal5, pLocal4, pLocal3);
    sub_00000001413BB170(pArg1, *pLocal2, *pLocal2);
    Object_142BEE5C0_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
