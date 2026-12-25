// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444F2C80;
struct Object_1444F2DB0;
struct Object_1444F2DB0_1;
struct Object_1444F2DB0_2;
struct Object_1444F2DB0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x940];
};
struct Object_1444F2DB0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
#pragma pack(push, 1)
struct Object_1444F2DB0
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x45F3];
    int n2D404;                             // 0x2D404
    char _unk0x2D408[0x85A0C];
    int nB2E14;                             // 0xB2E14
    int nB2E18;                             // 0xB2E18
    char _unk0xB2E1C[0x4];
    int nB2E20;                             // 0xB2E20
    int nB2E24;                             // 0xB2E24
    char _unk0xB2E28[0xC];
    int nB2E34;                             // 0xB2E34
    char _unk0xB2E38[0x17FC];
    Object_1444F2DB0_2 atB4634[1];          // 0xB4634
};
#pragma pack(pop)
struct Object_1444F2C80
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
};

void* sub_00000001444EE960(void*, char);   // 0x00000001444EE960
int sub_00000001444EE9E0(void*);   // 0x00000001444EE9E0
void sub_00000001444F2C80(Object_1444F2C80*, void*);   // 0x00000001444F2C80
void sub_000000014450DA10(void*, int);   // 0x000000014450DA10
void sub_000000014450DB20(void*, int, int);   // 0x000000014450DB20

// 0x00000001444F2DB0
void sub_00000001444F2DB0(Object_1444F2DB0* pArg1, void* pArg2)
{
    Object_1444F2C80* pLocal1 = (Object_1444F2C80*)(&pArg1->n28E10);
    int nLocal2 = 0;
    for (char cLocal3 = 1; cLocal3 <= 3; ++cLocal3)
    {
        Object_1444F2DB0_1* pLocal4 = (Object_1444F2DB0_1*)sub_00000001444EE960(pArg1, cLocal3);
        if (pArg1->nB2E14 != 0 && (pArg1->nB2E24 > 1 && pArg1->n2D404 == 1 || pArg1->nB2E20 > 1 && pArg1->atB4634[pArg1->nB2E18].n00 != 0 || sub_00000001444EE9E0(pArg1) && pArg1->nB2E34 == 1 && pArg1->atB4634[0].n04 < pArg1->nB2E24 + 1))
            nLocal2 = 0;
        else if (pLocal4)
            nLocal2 = pLocal1->n168 == pLocal4->n08 && pLocal1->n16C == pLocal4->n0C ? 1 : 0;
        sub_000000014450DA10(pArg2, nLocal2);
        if (nLocal2 != 0)
            break;
    }
    if (nLocal2 == 0)
    {
        sub_000000014450DB20(pArg2, pLocal1->n168 - 1, 16);
        sub_000000014450DB20(pArg2, pLocal1->n16C - 1, 16);
    }
    sub_00000001444F2C80(pLocal1, pArg2);
}
