// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C8820;
struct Object_1411C8820_1;
struct Object_1411C8820_1
{
    char _unk0x00[0xD8];
};
struct Object_1411C8820
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6010(void*);   // 0x00000001411D6010
void* sub_000000014121F8D0(void*, void*, void*);   // 0x000000014121F8D0
void* sub_0000000141245220(void*);   // 0x0000000141245220
void* sub_00000001413B6EF0(void*);   // 0x00000001413B6EF0
void sub_00000001413B8E70(void*, void*, void*);   // 0x00000001413B8E70

// 0x00000001411C8820
void* sub_00000001411C8820(Object_1411C8820* pArg1, void* pArg2)
{
    Object_1411C8820* pLocal1 = pArg1;
    Object_1411C8820_1** pLocal2 = (Object_1411C8820_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000141245220(pArg2);
    void* pLocal4 = sub_00000001411D6010(*pLocal2);
    void* pLocal5 = sub_00000001413B6EF0(pArg1);
    sub_000000014121F8D0(pLocal5, pLocal4, pLocal3);
    sub_00000001413B8E70(pArg1, *pLocal2, *pLocal2);
    Object_1411C8820_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
