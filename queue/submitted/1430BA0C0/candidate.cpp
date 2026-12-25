// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430BA0C0;
struct Object_1430BA0C0_1;
struct Object_1430BA0C0_2;
struct Object_1430BA0C0_3;
struct Object_1430BA0C0_3
{
    char _unk0x00[0x90];
};
struct Object_1430BA0C0_2
{
    char _unk0x00[0x90];
};
struct Object_1430BA0C0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    Object_1430BA0C0_2 tC0;                 // 0xC0
    Object_1430BA0C0_3 t150;                // 0x150
    unsigned char n1E0;                     // 0x1E0
};
struct Object_1430BA0C0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    Object_1430BA0C0_2 tC0;                 // 0xC0
    Object_1430BA0C0_3 t150;                // 0x150
    unsigned char n1E0;                     // 0x1E0
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0

// 0x00000001430BA0C0
void* sub_00000001430BA0C0(Object_1430BA0C0* pArg1, Object_1430BA0C0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    sub_000000014052EDD0(pLocal1, &pArg2->n08);
    pArg1->tC0 = pArg2->tC0;
    pArg1->t150 = pArg2->t150;
    pArg1->n1E0 = pArg2->n1E0;
    return pArg1;
}
