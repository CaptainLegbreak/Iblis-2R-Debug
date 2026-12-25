// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444740A0;
struct Object_1444740A0_1;
struct Object_1444740A0_2;
struct Object_1444740A0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_1444740A0_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x459F];
    unsigned char n2D3B0;                   // 0x2D3B0
    char _unk0x2D3B1[0x85A4F];
    int nB2E00;                             // 0xB2E00
};
struct Object_1444740A0
{
    char _unk0x00[0x33C];
    int n33C;                               // 0x33C
};

// 0x00000001444740A0
int sub_00000001444740A0(Object_1444740A0_1* pArg1)
{
    Object_1444740A0* pLocal1 = (Object_1444740A0*)(&pArg1->n28E10);
    Object_1444740A0_2* pLocal2 = (Object_1444740A0_2*)(&pArg1->n2D3B0);
    return pArg1->nB2E00 != 0 && pLocal2->n44 != 1 && pLocal1->n33C != 0 ? 1 : 0;
}
