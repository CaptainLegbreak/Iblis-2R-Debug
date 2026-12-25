// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C90B0;
struct Object_1443C90B0_1;
struct Object_1443C90B0_2;
struct Object_1443C90B0_2
{
    char _unk0x00[0x7];
    unsigned char n07;                      // 0x07
};
struct Object_1443C90B0_1
{
    char _unk0x00[0x1B0];
    Object_1443C90B0* p1B0;                 // 0x1B0
    Object_1443C90B0_2* p1B8;               // 0x1B8
};
struct Object_1443C90B0
{
    char _unk0x00[0x7];
    unsigned char n07;                      // 0x07
};

// 0x00000001443C90B0
int sub_00000001443C90B0(Object_1443C90B0_1* pArg1)
{
    Object_1443C90B0* pLocal1 = pArg1->p1B0;
    int nLocal2 = pLocal1 ? pLocal1->n07 : 3;
    Object_1443C90B0_2* pLocal3 = pArg1->p1B8;
    int nLocal4 = pLocal3 ? pLocal3->n07 : 3;
    if (nLocal2 == nLocal4)
        return nLocal2;
    else if (nLocal2 == 3)
        return nLocal4;
    else if (nLocal4 == 3)
        return nLocal2;
    else
        return 3;
}
