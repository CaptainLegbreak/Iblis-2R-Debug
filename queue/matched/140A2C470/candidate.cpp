// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A2C2D0;
struct Object_140A2C470;
struct Object_140A2C470
{
    char _unk0x00[0x50];
    Object_140A2C470* p50;                  // 0x50
    int n58;                                // 0x58
    char _unk0x5C[0xC];
    unsigned char n68;                      // 0x68
};
struct Object_140A2C2D0
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};

int sub_0000000140A2B380(void*, void*, int);   // 0x0000000140A2B380
void sub_0000000140A2C2D0(Object_140A2C2D0*, void*);   // 0x0000000140A2C2D0
void sub_0000000140A2C3D0(unsigned char, void*, void*, unsigned char);   // 0x0000000140A2C3D0

// 0x0000000140A2C470
int sub_0000000140A2C470(unsigned char nArg1, Object_140A2C2D0* pArg2, unsigned char nArg3, Object_140A2C470* pArg4, unsigned char nArg5, int nArg6)
{
    int nLocal1 = 1 << nArg5 + 4;
    int nLocal2 = 0;
    while (pArg4)
    {
        if (pArg4->n58 & nLocal1)
        {
            if (nArg6 == -1)
            {
                if (!sub_0000000140A2B380(&pArg2->n68, &pArg4->n68, 6))
                {
                    sub_0000000140A2C2D0(pArg2, pArg4);
                    nLocal2 = 1;
                }
            }
            else
            {
                sub_0000000140A2C2D0(pArg2, pArg4);
                sub_0000000140A2C3D0(nArg1, pArg2, pArg4, nArg3);
                return 1;
            }
        }
        pArg4 = pArg4->p50;
    }
    return nLocal2;
}
