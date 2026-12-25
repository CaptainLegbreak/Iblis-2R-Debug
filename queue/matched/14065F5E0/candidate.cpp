// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemTypesTxt;
struct Object_14065F5E0;
struct Object_14065F5E0_1;
struct Object_140B1B6F0;
struct Object_14065F5E0_1
{
    char _unk0x00[0x28];
    Object_140B1B6F0* p28;                  // 0x28
};
struct Object_14065F5E0
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0x7C];
    unsigned short n100;                    // 0x100
    char _unk0x102[0x2C];
    short n12E;                             // 0x12E
};
struct D2ItemTypesTxt
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140B1B6F0
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
    char _unk0x60[0x6];
    unsigned char n66;                      // 0x66
    char _unk0x67[0x1B];
    unsigned char n82;                      // 0x82
};

D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160
int DataTablesGetNumPlayerClass(unsigned char);   // 0x0000000140680250
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
void* sub_000000014095E160(unsigned char);   // 0x000000014095E160
unsigned char sub_0000000140B1B6F0(unsigned char, int, Object_140B1B6F0*);   // 0x0000000140B1B6F0

// 0x000000014065F5E0
bool sub_000000014065F5E0(unsigned char nArg1, Object_14065F5E0* pArg2, Object_140B1B6F0* pArg3)
{
    if (!pArg2)
        return false;
    int nLocal1 = sub_000000014095E120(nArg1, pArg2->n80);
    D2ItemTypesTxt* pLocal2 = DATATBLS_GetItemTypesTxtRecord(nArg1, pArg2->n12E);
    if (pArg3 >= ((Object_14065F5E0_1*)sub_000000014095E160(nArg1))->p28 && pArg3->n5C != 0 && pArg2->n100 != pArg3->n5C)
        return false;
    if (!sub_0000000140B1B6F0(nArg1, nLocal1, pArg3))
        return false;
    if (!pArg3->n82)
        return false;
    int nLocal3 = pLocal2 && pLocal2->n20 >= 0 && pLocal2->n20 < DataTablesGetNumPlayerClass(nArg1) ? pLocal2->n20 : DataTablesGetNumPlayerClass(nArg1);
    if (pArg3->n66 != 255 && nLocal3 != 8 && pArg3->n66 != nLocal3)
        return false;
    return true;
}
