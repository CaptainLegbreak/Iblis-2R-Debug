// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C8F60;
struct Object_1443C8F60_1;
struct Object_1443C8F60_2;
struct Object_1443C8F60_2
{
    char _unk0x00[0x5];
    char c05;                               // 0x05
};
struct Object_1443C8F60_1
{
    char _unk0x00[0x1B0];
    Object_1443C8F60_2* p1B0;               // 0x1B0
    Object_1443C8F60* p1B8;                 // 0x1B8
};
struct Object_1443C8F60
{
    char _unk0x00[0x5];
    char c05;                               // 0x05
};

// 0x00000001443C8F60
int sub_00000001443C8F60(Object_1443C8F60_1* pArg1)
{
    Object_1443C8F60* pLocal1 = pArg1->p1B8;
    Object_1443C8F60_2* pLocal2 = pArg1->p1B0;
    int nLocal3 = pLocal1 ? pLocal1->c05 : 0;
    int nLocal4 = pLocal2 ? pLocal2->c05 : 0;
    return nLocal3 + nLocal4;
}
