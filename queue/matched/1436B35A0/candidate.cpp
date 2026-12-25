// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436B35A0;
struct Object_1436B35A0_1;
struct Object_1436B35A0_1
{
    char _unk0x00[0x3A6];
    unsigned char n3A6;                     // 0x3A6
    char _unk0x3A7[0x8];
    unsigned char n3AF;                     // 0x3AF
};
struct Object_1436B35A0
{
    char _unk0x00[0x18];
    Object_1436B35A0_1* p18;                // 0x18
    char _unk0x20[0x140];
    int n160;                               // 0x160
    char _unk0x164[0x973];
    unsigned char nAD7;                     // 0xAD7
    char _unk0xAD8[0x79D];
    unsigned char n1275;                    // 0x1275
};

// 0x00000001436B35A0
unsigned char sub_00000001436B35A0(Object_1436B35A0* pArg1)
{
    do
    {
    } while (0);
    do
    {
    } while (0);
    int nLocal1 = pArg1->n160;
    if (!pArg1->nAD7)
        return 0;
    if (nLocal1 < 400)
        return 0;
    if (nLocal1 != 401 && nLocal1 != 407)
        return 1;
    do
    {
    } while (0);
    if (nLocal1 == 401 && !pArg1->p18->n3AF)
        return 1;
    if (nLocal1 == 407 && !pArg1->p18->n3A6)
        return 1;
    return pArg1->n1275;
}
