// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C8740;
struct Object_1411C8740_1;
struct Object_1411C8740_1
{
    char _unk0x00[0x70];
};
struct Object_1411C8740
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6000(void*);   // 0x00000001411D6000
void* sub_000000014121F810(void*, void*, void*);   // 0x000000014121F810
void* sub_0000000141245210(void*);   // 0x0000000141245210
void* sub_00000001413B6E90(void*);   // 0x00000001413B6E90
void sub_00000001413B8D90(void*, void*, void*);   // 0x00000001413B8D90

// 0x00000001411C8740
void* sub_00000001411C8740(Object_1411C8740* pArg1, void* pArg2)
{
    Object_1411C8740* pLocal1 = pArg1;
    Object_1411C8740_1** pLocal2 = (Object_1411C8740_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000141245210(pArg2);
    void* pLocal4 = sub_00000001411D6000(*pLocal2);
    void* pLocal5 = sub_00000001413B6E90(pArg1);
    sub_000000014121F810(pLocal5, pLocal4, pLocal3);
    sub_00000001413B8D90(pArg1, *pLocal2, *pLocal2);
    Object_1411C8740_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
