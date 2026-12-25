// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444EA790;
struct Object_1444EA790_1;
struct Object_1444EA790_1
{
    int n00;                                // 0x00
    char _unk0x04[0x944];
};
#pragma pack(push, 1)
struct Object_1444EA790
{
    char _unk0x00[0xB2E18];
    int nB2E18;                             // 0xB2E18
    int nB2E1C;                             // 0xB2E1C
    char _unk0xB2E20[0x4];
    int nB2E24;                             // 0xB2E24
    char _unk0xB2E28[0x180C];
    Object_1444EA790_1 atB4634[1];          // 0xB4634
};
#pragma pack(pop)

int sub_00000001444EADA0(void*);   // 0x00000001444EADA0

// 0x00000001444EA790
int sub_00000001444EA790(Object_1444EA790* pArg1)
{
    return sub_00000001444EADA0(pArg1) && pArg1->nB2E18 > 0 && pArg1->atB4634[pArg1->nB2E18 * pArg1->nB2E24 + pArg1->nB2E1C].n00 != 0 ? 1 : 0;
}
