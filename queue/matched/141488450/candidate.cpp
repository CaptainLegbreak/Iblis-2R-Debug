// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141488450;
struct Object_141488450_1;
struct Object_141488450_1
{
    char _unk0x00[0x6B0];
};
struct Object_141488450
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D5F50(void*);   // 0x00000001411D5F50
void* sub_00000001413B6B90(void*);   // 0x00000001413B6B90
void sub_00000001413B83F0(void*, void*, void*);   // 0x00000001413B83F0
void* sub_000000014148AA00(void*, void*, void*);   // 0x000000014148AA00
void* sub_000000014148C400(void*);   // 0x000000014148C400

// 0x0000000141488450
void* sub_0000000141488450(Object_141488450* pArg1, void* pArg2)
{
    Object_141488450* pLocal1 = pArg1;
    Object_141488450_1** pLocal2 = (Object_141488450_1**)(&pLocal1->n10);
    void* pLocal3 = sub_000000014148C400(pArg2);
    void* pLocal4 = sub_00000001411D5F50(*pLocal2);
    void* pLocal5 = sub_00000001413B6B90(pArg1);
    sub_000000014148AA00(pLocal5, pLocal4, pLocal3);
    sub_00000001413B83F0(pArg1, *pLocal2, *pLocal2);
    Object_141488450_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
