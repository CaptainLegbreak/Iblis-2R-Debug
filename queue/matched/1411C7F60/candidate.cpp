// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C7F60;
struct Object_1411C7F60_1;
struct Object_1411C7F60_1
{
    char _unk0x00[0x4];
};
struct Object_1411C7F60
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D5EF0(void*);   // 0x00000001411D5EF0
void sub_000000014121F360(void*, void*, void*);   // 0x000000014121F360
void* sub_0000000141245180(void*);   // 0x0000000141245180
void* sub_00000001413B69B0(void*);   // 0x00000001413B69B0
void sub_00000001413B7EB0(void*, void*, void*);   // 0x00000001413B7EB0

// 0x00000001411C7F60
void* sub_00000001411C7F60(Object_1411C7F60* pArg1, void* pArg2)
{
    Object_1411C7F60* pLocal1 = pArg1;
    Object_1411C7F60_1** pLocal2 = (Object_1411C7F60_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000141245180(pArg2);
    void* pLocal4 = sub_00000001411D5EF0(*pLocal2);
    void* pLocal5 = sub_00000001413B69B0(pArg1);
    sub_000000014121F360(pLocal5, pLocal4, pLocal3);
    sub_00000001413B7EB0(pArg1, *pLocal2, *pLocal2);
    Object_1411C7F60_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
