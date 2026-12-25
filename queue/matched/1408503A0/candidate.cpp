// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1408503A0;
struct Object_1408503A0
{
    char _unk0x00[0x284];
    unsigned char n284;                     // 0x284
};

void sub_000000014084E960(void*, unsigned short, int, unsigned char);   // 0x000000014084E960
int sub_00000001409D7240(unsigned char, void*, int, int, int);   // 0x00000001409D7240
// iblis: differs the function keeps 4 parameters

// 0x00000001408503A0
void sub_00000001408503A0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, Object_1408503A0* pArg5, int nArg6)
{
    int nLocal1 = sub_00000001409D7240(nArg1, pArg2, nArg4, nArg6, 0);
    if (nLocal1 != 0)
    {
        switch (Byte(pArg5->n284))
        {
        case Byte(4):
            sub_000000014084E960(pArg3, 0x10A9, nLocal1, 0);
            break;
        case Byte(5):
            sub_000000014084E960(pArg3, 0x10AA, nLocal1, 0);
        }
    }
}
