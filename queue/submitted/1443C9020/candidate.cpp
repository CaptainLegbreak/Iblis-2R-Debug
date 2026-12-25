// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C9020;
struct Object_1443C9020_1;
struct Object_1443C9020_2;
struct Object_1443C9020_2
{
    char _unk0x00[0x3];
    char c03;                               // 0x03
};
struct Object_1443C9020_1
{
    char _unk0x00[0x1B0];
    Object_1443C9020_2* p1B0;               // 0x1B0
    Object_1443C9020* p1B8;                 // 0x1B8
};
struct Object_1443C9020
{
    char _unk0x00[0x3];
    char c03;                               // 0x03
};

// 0x00000001443C9020
int sub_00000001443C9020(Object_1443C9020_1* pArg1)
{
    Object_1443C9020* pLocal1 = pArg1->p1B8;
    Object_1443C9020_2* pLocal2 = pArg1->p1B0;
    int nLocal3 = pLocal1 ? pLocal1->c03 : 0;
    int nLocal4 = pLocal2 ? pLocal2->c03 : 0;
    return nLocal3 + nLocal4;
}
