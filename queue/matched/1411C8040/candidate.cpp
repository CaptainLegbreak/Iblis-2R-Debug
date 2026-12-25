// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C8040;
struct Object_1411C8040_1;
struct Object_1411C8040_1
{
    char _unk0x00[0x60];
};
struct Object_1411C8040
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D5F10(void*);   // 0x00000001411D5F10
void sub_000000014121F3B0(void*, void*, void*);   // 0x000000014121F3B0
void* sub_0000000141245190(void*);   // 0x0000000141245190
void* sub_00000001413B6A40(void*);   // 0x00000001413B6A40
void sub_00000001413B8070(void*, void*, void*);   // 0x00000001413B8070

// 0x00000001411C8040
void* sub_00000001411C8040(Object_1411C8040* pArg1, void* pArg2)
{
    Object_1411C8040* pLocal1 = pArg1;
    Object_1411C8040_1** pLocal2 = (Object_1411C8040_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000141245190(pArg2);
    void* pLocal4 = sub_00000001411D5F10(*pLocal2);
    void* pLocal5 = sub_00000001413B6A40(pArg1);
    sub_000000014121F3B0(pLocal5, pLocal4, pLocal3);
    sub_00000001413B8070(pArg1, *pLocal2, *pLocal2);
    Object_1411C8040_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
