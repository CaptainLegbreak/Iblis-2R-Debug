// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D37BE0;
struct Object_142D37BE0_1;
struct Object_142D37BE0_2;
struct Object_142D37BE0_3;
struct Object_142D37BE0_3
{
    char _unk0x00[0x8];
};
struct Object_142D37BE0_2
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_142D37BE0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    float fB8;                              // 0xB8
    Object_142D37BE0_2 tBC;                 // 0xBC
    Object_142D37BE0_3 tC4;                 // 0xC4
    float fCC;                              // 0xCC
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_142D37BE0
{
    char _unk0x00[0xB8];
    float fB8;                              // 0xB8
    Object_142D37BE0_2 tBC;                 // 0xBC
    Object_142D37BE0_3 tC4;                 // 0xC4
    float fCC;                              // 0xCC
};
#pragma pack(pop)

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0

// 0x0000000142D37BE0
void* sub_0000000142D37BE0(Object_142D37BE0* pArg1, Object_142D37BE0_1* pArg2)
{
    Object_142D37BE0* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    pArg1->fB8 = pArg2->fB8;
    pArg1->tBC = pArg2->tBC;
    pArg1->tC4 = pArg2->tC4;
    pArg1->fCC = pArg2->fCC;
    return pArg1;
}
