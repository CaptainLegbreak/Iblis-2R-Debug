// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444EAE40;
struct Object_1444EAE40_1;
struct Object_1444EAE40_1
{
    char _unk0x00[0x948];
};
struct Object_1444EAE40
{
    char _unk0x00[0x2D404];
    int n2D404;                             // 0x2D404
    char _unk0x2D408[0x85A10];
    int nB2E18;                             // 0xB2E18
    int nB2E1C;                             // 0xB2E1C
    char _unk0xB2E20[0x4];
    int nB2E24;                             // 0xB2E24
    char _unk0xB2E28[0xF68];
    Object_1444EAE40_1 atB3D90[1];          // 0xB3D90
};

int sub_00000001444EADF0(void*);   // 0x00000001444EADF0

// 0x00000001444EAE40
void* sub_00000001444EAE40(Object_1444EAE40* pArg1)
{
    if (sub_00000001444EADF0(pArg1))
        return &pArg1->atB3D90[pArg1->nB2E18 * pArg1->nB2E24 + pArg1->nB2E1C];
    else
        return pArg1->nB2E24 > 1 && pArg1->n2D404 == 1 ? &pArg1->atB3D90[pArg1->nB2E1C] : &pArg1->atB3D90[pArg1->nB2E18];
}
