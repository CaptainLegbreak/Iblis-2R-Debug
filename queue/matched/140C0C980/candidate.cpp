// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C0C980;
struct Object_140C0C980
{
    char _unk0x00[0x10C];
    unsigned char n10C;                     // 0x10C
    unsigned char n10D;                     // 0x10D
    char _unk0x10E[0x20];
    short n12E;                             // 0x12E
    char _unk0x130[0xA];
    unsigned char n13A;                     // 0x13A
    char _unk0x13B[0x8];
    unsigned char n143;                     // 0x143
};

bool sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210

// 0x0000000140C0C980
int sub_0000000140C0C980(unsigned char nArg1, void* pArg2, Object_140C0C980* pArg3, int nArg4, int nArg5, int nArg6)
{
    if (nArg4 <= 0)
        nArg4 = 1;
    if (pArg3->n143 > 0 && !pArg3->n13A && pArg3->n10D <= nArg4)
    {
        if (nArg6 == 0)
        {
            bool bLocal1 = sub_00000001409A5C40(nArg1, nArg4);
            int nLocal2 = pArg3->n10C - bLocal1;
            if (nLocal2 > 0 && sub_0000000140A20210(pArg2, nLocal2))
                return 0;
        }
        if (nArg5 != -1 && pArg3->n12E != nArg5)
            return 0;
        return 1;
    }
    return 0;
}
