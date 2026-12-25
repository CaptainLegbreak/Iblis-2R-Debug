// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C19D0;
struct Object_1412C19D0_1;
struct Object_1412C19D0_2;
struct Object_1412C19D0_3;
struct Object_1412C19D0_4;
struct Object_1412C19D0_4
{
    char _unk0x00[0xC];
};
struct Object_1412C19D0_3
{
    char _unk0x00[0xC];
};
struct Object_1412C19D0_1
{
    char _unk0x00[0x20];
};
struct Object_1412C19D0_2
{
    Object_1412C19D0_1 t00;                 // 0x00
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x97];
    Object_1412C19D0_3 tC0;                 // 0xC0
    Object_1412C19D0_4 tCC;                 // 0xCC
    int nD8;                                // 0xD8
};
struct Object_1412C19D0
{
    Object_1412C19D0_1 t00;                 // 0x00
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x97];
    Object_1412C19D0_3 tC0;                 // 0xC0
    Object_1412C19D0_4 tCC;                 // 0xCC
    int nD8;                                // 0xD8
};

void* sub_0000000140F7FFC0(void*, void*);   // 0x0000000140F7FFC0

// 0x00000001412C19D0
void* sub_00000001412C19D0(Object_1412C19D0* pArg1, Object_1412C19D0_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->p20 = pArg2->p20;
    void* pLocal1 = &pArg1->n28;
    sub_0000000140F7FFC0(pLocal1, &pArg2->n28);
    pArg1->tC0 = pArg2->tC0;
    pArg1->tCC = pArg2->tCC;
    pArg1->nD8 = pArg2->nD8;
    return pArg1;
}
