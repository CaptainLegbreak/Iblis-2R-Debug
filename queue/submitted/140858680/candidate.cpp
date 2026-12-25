// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140858680;
struct Object_140858680
{
    char _unk0x00[0x284];
    unsigned char n284;                     // 0x284
};

int SKILLDESC_GetETypeDamageStr(int);   // 0x000000014084D9D0
void sub_0000000140858420(void*, int, int, unsigned short);   // 0x0000000140858420
int sub_00000001409D6F60(unsigned char, void*, int, int, int);   // 0x00000001409D6F60
int sub_00000001409D70E0(unsigned char, void*, int, int, int);   // 0x00000001409D70E0

// 0x0000000140858680
void sub_0000000140858680(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, Object_140858680* pArg5, int nArg6)
{
    int nLocal1 = sub_00000001409D6F60(nArg1, pArg2, nArg4, nArg6, 1);
    nLocal1 = nLocal1 * 25 * 3;
    nLocal1 >>= 8;
    int nLocal2 = sub_00000001409D70E0(nArg1, pArg2, nArg4, nArg6, 1);
    nLocal2 = nLocal2 * 25 * 3;
    nLocal2 >>= 8;
    unsigned short nLocal3 = SKILLDESC_GetETypeDamageStr(pArg5->n284);
    if (!nLocal3)
        nLocal3 = 0x10A1;
    sub_0000000140858420(pArg3, nLocal1, nLocal2, 0x10A1);
}
