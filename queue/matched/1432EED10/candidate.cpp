// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432EED10;
struct Object_1432EED10_1;
struct Object_1432EED10_2;
struct Object_1432EED10_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1432EED10_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1432EED10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void sub_00000001432E66F0(void*);   // 0x00000001432E66F0
void* sub_00000001433039E0(void*, void*);   // 0x00000001433039E0
void* sub_0000000143323350(void*, void*);   // 0x0000000143323350

// 0x00000001432EED10
void* sub_00000001432EED10(Object_1432EED10_1* pArg1, Object_14101D360* pArg2, Object_1432EED10* pArg3, Object_1432EED10_2** pArg4)
{
    if (0)
        sub_00000001432E66F0(pArg3);
    Object_1432EED10_1* pLocal1 = pArg1;
    Object_1432EED10_2* pLocal2 = (Object_1432EED10_2*)sub_00000001433039E0(pArg1->p10, &pLocal1);
    sub_0000000143323350(&pLocal2->n28, &pArg3->n08);
    *pArg4 = pLocal2;
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
