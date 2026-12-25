// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemTypesTxt;
struct Object_1414643C0;
struct Object_1414643C0
{
    char _unk0x00[0x12E];
    short n12E;                             // 0x12E
    char _unk0x130[0x9];
    unsigned char n139;                     // 0x139
    unsigned char n13A;                     // 0x13A
};
struct D2ItemTypesTxt
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    unsigned char n16;                      // 0x16
};

unsigned char sub_000000014036B020();   // 0x000000014036B020
D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160

// 0x00000001414643C0
bool sub_00000001414643C0(void* pArg1, Object_1414643C0* pArg2)
{
    int nLocal1 = pArg2->n12E;
    unsigned char nLocal2 = sub_000000014036B020();
    D2ItemTypesTxt* pLocal3 = DATATBLS_GetItemTypesTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return true;
    return !pLocal3->n16 || pArg2->n139 || pLocal3->n15 || pLocal3->n14 || pArg2->n13A;
}
