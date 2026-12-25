// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140858760;
struct Object_140858760
{
    char _unk0x00[0x284];
    unsigned char n284;                     // 0x284
};

void sub_000000014084E960(void*, unsigned short, int, unsigned char);   // 0x000000014084E960
void sub_0000000140857F40(void*, int, int, int, unsigned short);   // 0x0000000140857F40
int sub_00000001409D6F60(unsigned char, void*, int, int, int);   // 0x00000001409D6F60
int sub_00000001409D70E0(unsigned char, void*, int, int, int);   // 0x00000001409D70E0
int sub_00000001409D7240(unsigned char, void*, int, int, int);   // 0x00000001409D7240
// iblis: differs the function keeps 4 parameters

// 0x0000000140858760
void sub_0000000140858760(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, Object_140858760* pArg5, int nArg6)
{
    int nLocal1 = sub_00000001409D7240(nArg1, pArg2, nArg4, nArg6, 0);
    int nLocal2 = sub_00000001409D6F60(nArg1, pArg2, nArg4, nArg6, 1);
    int nLocal3 = sub_00000001409D70E0(nArg1, pArg2, nArg4, nArg6, 1);
    nLocal2 = nLocal2 * nLocal1 >> 8;
    nLocal3 = nLocal3 * nLocal1 >> 8;
    sub_000000014084E960(pArg3, 0x2B0E, nLocal1, 0);
    sub_0000000140857F40(pArg3, nLocal2, nLocal3, pArg5->n284, 0);
}
