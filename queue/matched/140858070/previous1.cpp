// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140858070;
struct Object_140858070
{
    char _unk0x00[0x284];
    unsigned char n284;                     // 0x284
};

void sub_0000000140857F40(void*, int, int, int, unsigned short);   // 0x0000000140857F40
int sub_00000001409D6F60(unsigned char, void*, int, int, int);   // 0x00000001409D6F60
int sub_00000001409D70E0(unsigned char, void*, int, int, int);   // 0x00000001409D70E0

// 0x0000000140858070
void sub_0000000140858070(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, Object_140858070* pArg5, int nArg6, unsigned short nArg7)
{
    int nLocal1 = sub_00000001409D6F60(nArg1, pArg2, nArg4, nArg6, 1);
    int nLocal2 = sub_00000001409D70E0(nArg1, pArg2, nArg4, nArg6, 1);
    if (nLocal1 != 0 || nLocal2 != 0)
    {
        nLocal1 >>= 8;
        nLocal2 >>= 8;
        sub_0000000140857F40(pArg3, nLocal1, nLocal2, pArg5->n284, nArg7);
    }
}
