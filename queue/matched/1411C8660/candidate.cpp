// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C8660;
struct Object_1411C8660_1;
struct Object_1411C8660_1
{
    char _unk0x00[0x68];
};
struct Object_1411C8660
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_000000014066D200(void*);   // 0x000000014066D200
void* sub_0000000140681720(void*);   // 0x0000000140681720
void sub_0000000140681A30(void*, void*, void*);   // 0x0000000140681A30
void* sub_000000014121F750(void*, void*, void*);   // 0x000000014121F750
void* sub_0000000141245200(void*);   // 0x0000000141245200

// 0x00000001411C8660
void* sub_00000001411C8660(Object_1411C8660* pArg1, void* pArg2)
{
    Object_1411C8660* pLocal1 = pArg1;
    Object_1411C8660_1** pLocal2 = (Object_1411C8660_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000141245200(pArg2);
    void* pLocal4 = sub_000000014066D200(*pLocal2);
    void* pLocal5 = sub_0000000140681720(pArg1);
    sub_000000014121F750(pLocal5, pLocal4, pLocal3);
    sub_0000000140681A30(pArg1, *pLocal2, *pLocal2);
    Object_1411C8660_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
