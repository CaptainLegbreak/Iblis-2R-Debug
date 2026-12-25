// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442D5730;
struct Object_1442D5730_1;
struct Object_1442D5730_2;
struct Object_1442D5730_2
{
    char _unk0x00[0x18];
};
struct Object_1442D5730_1
{
    char _unk0x00[0x90];
};
struct Object_1442D5730
{
    char _unk0x00[0x1AF20];
    Object_1442D5730_1 at1AF20[1];          // 0x1AF20
    char _unk0x1AFB0[0x1C4];
    int n1B174;                             // 0x1B174
    int n1B178;                             // 0x1B178
    int n1B17C;                             // 0x1B17C
    char _unk0x1B180[0x8974];
    int n23AF4;                             // 0x23AF4
};

void sub_00000001442D56B0(void*, void*, int, int);   // 0x00000001442D56B0

// 0x00000001442D5730
void sub_00000001442D5730(Object_1442D5730* pArg1, Object_1442D5730_2* pArg2, int nArg3, int nArg4)
{
    if (pArg1->n23AF4 & 1)
        sub_00000001442D56B0(&pArg1->at1AF20[pArg1->n1B174], &pArg2[1], nArg3, nArg4);
    if (pArg1->n23AF4 & 2)
        sub_00000001442D56B0(&pArg1->at1AF20[pArg1->n1B178], &pArg2[2], nArg3, nArg4);
    if (pArg1->n23AF4 & 4)
        sub_00000001442D56B0(&pArg1->at1AF20[pArg1->n1B17C], &pArg2[3], nArg3, nArg4);
}
