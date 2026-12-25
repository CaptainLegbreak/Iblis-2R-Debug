// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143241E90;
struct Object_143241E90_1;
struct Object_143241E90_1
{
    char _unk0x00[0x184];
    int n184;                               // 0x184
    int n188;                               // 0x188
    int n18C;                               // 0x18C
};
struct Object_143241E90
{
    char _unk0x00[0x328];
    Object_143241E90_1* p328;               // 0x328
};

long FT_DivFix(long, long);   // 0x00000001431FBA80

// 0x0000000143241E90
void sub_0000000143241E90(Object_143241E90* pArg1, int* pArg2, int* pArg3, int* pArg4)
{
    do
    {
    } while (0);
    *pArg2 = FT_DivFix(pArg1->p328->n184, 0x3E80000);
    *pArg3 = pArg1->p328->n188 << 16;
    *pArg4 = pArg1->p328->n18C << 16;
}
