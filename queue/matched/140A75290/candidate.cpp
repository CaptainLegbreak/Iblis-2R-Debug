// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A75290;
struct Object_140A75290
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x6];
    void** p18;                             // 0x18
};

int sub_0000000140A74E40(void*, int, int, unsigned char, unsigned char);   // 0x0000000140A74E40

// 0x0000000140A75290
int sub_0000000140A75290(Object_140A75290* pArg1, int* pArg2, int* pArg3, unsigned char nArg4, unsigned char nArg5)
{
    for (int nLocal1 = pArg1->n10 - 1; nLocal1 >= 0; --nLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < pArg1->n11; ++nLocal2)
        {
            if (!pArg1->p18[nLocal2 * pArg1->n10 + nLocal1] && sub_0000000140A74E40(pArg1, nLocal1, nLocal2, nArg4, nArg5))
            {
                *pArg2 = nLocal1;
                *pArg3 = nLocal2;
                return 1;
            }
        }
    }
    return 0;
}
