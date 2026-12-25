// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A74EC0;
struct Object_140A74EC0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x6];
    void** p18;                             // 0x18
};

int sub_0000000140A74E40(void*, int, int, unsigned char, unsigned char);   // 0x0000000140A74E40
unsigned char sub_0000000140A74EC0(Object_140A74EC0*, int, int, unsigned char, unsigned char);   // 0x0000000140A74EC0

// 0x0000000140A75130
int sub_0000000140A75130(Object_140A74EC0* pArg1, int* pArg2, int* pArg3, unsigned char nArg4, unsigned char nArg5)
{
    unsigned char nLocal1 = 0;
    for (int nLocal2 = pArg1->n10 - 1; nLocal2 >= 0; --nLocal2)
    {
        for (int nLocal3 = pArg1->n11 - 1; nLocal3 >= 0; --nLocal3)
        {
            if (!pArg1->p18[nLocal3 * pArg1->n10 + nLocal2] && sub_0000000140A74E40(pArg1, nLocal2, nLocal3, nArg4, nArg5))
            {
                unsigned char nLocal4 = sub_0000000140A74EC0(pArg1, nLocal2, nLocal3, nArg4, nArg5);
                if (nLocal4 > nLocal1)
                {
                    nLocal1 = nLocal4;
                    *pArg2 = nLocal2;
                    *pArg3 = nLocal3;
                    if (nLocal1 == 255)
                        return 1;
                }
            }
        }
    }
    return nLocal1 > 0 ? 1 : 0;
}
