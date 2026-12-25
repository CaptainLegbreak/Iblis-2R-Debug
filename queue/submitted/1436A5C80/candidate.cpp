// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A5C80;
struct Object_1436A5C80
{
    char _unk0x00[0x560];
    int n560;                               // 0x560
    char _unk0x564[0x4];
    long long n568;                         // 0x568
    char _unk0x570[0xDEC];
    unsigned char n135C;                    // 0x135C
};

extern char g_0000000149ADEBF0[];   // 0x0000000149ADEBF0
extern char g_0000000149ADEC20[];   // 0x0000000149ADEC20
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40

// 0x00000001436A5C80
unsigned char sub_00000001436A5C80(Object_1436A5C80* pArg1, long long nArg2)
{
    if (nArg2 == 0 || pArg1->n568 == 0)
        return 1;
    int nLocal1 = pArg1->n560;
    if (nLocal1 == 1 || nLocal1 != 2)
    {
        if (nArg2 <= pArg1->n568)
        {
            sub_0000000143694A40(pArg1, g_0000000149ADEBF0);
            pArg1->n135C = 1;
            return 0;
        }
    }
    else if (nArg2 >= pArg1->n568)
    {
        sub_0000000143694A40(pArg1, g_0000000149ADEC20);
        pArg1->n135C = 1;
        return 0;
    }
    return 1;
}
