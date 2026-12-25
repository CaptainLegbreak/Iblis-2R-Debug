// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14311F3E0;
struct Object_14311F3E0_1;
struct Object_14311F3E0_1
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_14311F3E0
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x3A7];
    unsigned char n470;                     // 0x470
    char _unk0x471[0x3A7];
    unsigned char n818;                     // 0x818
    char _unk0x819[0x3A7];
    unsigned char nBC0;                     // 0xBC0
};

void sub_00000001430C18B0(void*, void*);   // 0x00000001430C18B0

// 0x000000014311F3E0
void sub_000000014311F3E0(Object_14311F3E0* pArg1, Object_14311F3E0_1* pArg2)
{
    void* pLocal1 = &pArg1->nC8;
    sub_00000001430C18B0(pLocal1, &pArg2->n348);
    void* pLocal2 = &pArg1->n470;
    sub_00000001430C18B0(pLocal2, &pArg2->n348);
    void* pLocal3 = &pArg1->n818;
    sub_00000001430C18B0(pLocal3, &pArg2->n348);
    void* pLocal4 = &pArg1->nBC0;
    sub_00000001430C18B0(pLocal4, &pArg2->n348);
}
