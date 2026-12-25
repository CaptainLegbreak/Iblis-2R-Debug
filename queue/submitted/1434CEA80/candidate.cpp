// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434CEA80;
struct Object_1434CEA80_1;
struct Object_1434CEA80_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1434CEA80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    Object_1434CEA80_1* p40;                // 0x40
};

void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_000000014349D5F0(void*, int);   // 0x000000014349D5F0

// 0x00000001434CEA80
void sub_00000001434CEA80(Object_1434CEA80* pArg1)
{
    void* pLocal1 = pArg1->p40->p10;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = sub_000000014349D5F0(pLocal1, 1);
    else
        pLocal2 = nullptr;
    pArg1->p40->p10 = nullptr;
    Object_1434CEA80_1* pLocal3 = pArg1->p40;
    void* pLocal4;
    if (pLocal3)
        pLocal4 = sub_000000014349D5F0(pLocal3, 1);
    else
        pLocal4 = nullptr;
    sub_00000001433DA3A0(&pArg1->n00);
}
