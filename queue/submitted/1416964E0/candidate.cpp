// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416964E0;
struct Object_1416964E0_1;
struct Object_1416964E0_1
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_1416964E0
{
    char _unk0x00[0xC4];
    unsigned char nC4;                      // 0xC4
    char _unk0xC5[0x217];
    Object_1416964E0_1 t2DC;                // 0x2DC
};
#pragma pack(pop)

void sub_00000001416967F0(void*);   // 0x00000001416967F0

// 0x00000001416964E0
void sub_00000001416964E0(Object_1416964E0* pArg1, Object_1416964E0_1* pArg2)
{
    pArg1->t2DC = *pArg2;
    pArg1->nC4 = 1;
    sub_00000001416967F0(pArg1);
}
