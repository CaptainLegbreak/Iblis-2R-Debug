// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C8C80;
struct Object_1411C8C80_1;
struct Object_1411C8C80_1
{
    char _unk0x00[0x4D8];
};
struct Object_1411C8C80
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D61B0(void*);   // 0x00000001411D61B0
void* sub_000000014121FC70(void*, void*, void*);   // 0x000000014121FC70
void* sub_0000000141245290(void*);   // 0x0000000141245290
void* sub_00000001413B74F0(void*);   // 0x00000001413B74F0
void sub_00000001413BA530(void*, void*, void*);   // 0x00000001413BA530

// 0x00000001411C8C80
void* sub_00000001411C8C80(Object_1411C8C80* pArg1, void* pArg2)
{
    Object_1411C8C80* pLocal1 = pArg1;
    Object_1411C8C80_1** pLocal2 = (Object_1411C8C80_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000141245290(pArg2);
    void* pLocal4 = sub_00000001411D61B0(*pLocal2);
    void* pLocal5 = sub_00000001413B74F0(pArg1);
    sub_000000014121FC70(pLocal5, pLocal4, pLocal3);
    sub_00000001413BA530(pArg1, *pLocal2, *pLocal2);
    Object_1411C8C80_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
