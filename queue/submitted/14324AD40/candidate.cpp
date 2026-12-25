// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14324AD40;
struct Object_14324AD40
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    int n0C;                                // 0x0C
};

long FT_DivFix(long, long);   // 0x00000001431FBA80

// 0x000000014324AD40
int sub_000000014324AD40(Object_14324AD40* pArg1, int nArg2)
{
    do
    {
    } while (0);
    if (pArg1->n00 <= 0 || pArg1->n0C <= 0)
        return 36;
    do
    {
    } while (0);
    do
    {
    } while (0);
    if (nArg2 > 0x7FFF)
        return 164;
    int nLocal1 = FT_DivFix(0x7D00000, nArg2 << 16);
    if (pArg1->n00 > nLocal1 || pArg1->n0C > nLocal1)
        return 164;
    return 0;
}
