// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444EA6E0;
struct Object_1444EA6E0_1;
struct Object_1444EA6E0
{
    char _unk0x00[0x8A0];
    int n8A0;                               // 0x8A0
    char _unk0x8A4[0x4];
    int n8A8;                               // 0x8A8
    char _unk0x8AC[0x9C];
};
struct Object_1444EA6E0_1
{
    char _unk0x00[0xB2E18];
    int nB2E18;                             // 0xB2E18
    char _unk0xB2E1C[0x4];
    int nB2E20;                             // 0xB2E20
    int nB2E24;                             // 0xB2E24
    char _unk0xB2E28[0xF68];
    Object_1444EA6E0 atB3D90[1];            // 0xB3D90
    char _unk0xB46D8[0x6700];
    int nBADD8;                             // 0xBADD8
};

// 0x00000001444EA6E0
void sub_00000001444EA6E0(Object_1444EA6E0_1* pArg1)
{
    Object_1444EA6E0* pLocal1 = &pArg1->atB3D90[pArg1->nB2E18 * pArg1->nB2E24];
    ++pLocal1->n8A0;
    ++pLocal1->n8A8;
    if (pArg1->nB2E18 == pArg1->nB2E20 - 1)
        ++pArg1->nBADD8;
}
