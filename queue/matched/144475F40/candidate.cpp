// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144475F40;
struct Object_144475F40_1;
struct Object_144475F40_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x46E3];
    int n2D4F4;                             // 0x2D4F4
    int n2D4F8;                             // 0x2D4F8
    char _unk0x2D4FC[0x85924];
    int nB2E20;                             // 0xB2E20
    char _unk0xB2E24[0x10];
    int nB2E34;                             // 0xB2E34
};
struct Object_144475F40
{
    char _unk0x00[0x364];
    int n364;                               // 0x364
    char _unk0x368[0x41D4];
    int n453C;                              // 0x453C
    int n4540;                              // 0x4540
};

int sub_00000001443B9710(int, void*, void*);   // 0x00000001443B9710
int sub_000000014446E8E0(int, int, int);   // 0x000000014446E8E0
int sub_0000000144473C00(void*);   // 0x0000000144473C00

// 0x0000000144475F40
void sub_0000000144475F40(Object_144475F40_1* pArg1)
{
    Object_144475F40* pLocal1 = (Object_144475F40*)(&pArg1->n28E10);
    int nLocal2;
    int nLocal3;
    sub_00000001443B9710(pLocal1->n364, &nLocal2, &nLocal3);
    if (sub_0000000144473C00(pArg1) && (pArg1->nB2E34 == 1 || pArg1->nB2E20 > 1))
    {
        pLocal1->n453C = 0;
        pLocal1->n4540 = 0;
        return;
    }
    pLocal1->n453C = sub_000000014446E8E0(pArg1->n2D4F4, nLocal2, nLocal3);
    pLocal1->n4540 = pArg1->n2D4F8;
}
