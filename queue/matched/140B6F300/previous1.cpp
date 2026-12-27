// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B6F300;
struct Object_140B6F300
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    int n74;                                // 0x74
};

void sub_0000000140B72A50(unsigned char, void*, void*, int, int, int, int);   // 0x0000000140B72A50
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B6F300
void sub_0000000140B6F300(unsigned char nArg1, Object_140B6F300* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7)
{
    int nLocal1 = pArg2->n70 + (nArg6 != 0 ? 0 : 1);
    int nLocal2 = pArg2->n74 + (nArg7 != 0 ? 0 : 1);
    int nLocal3 = pArg2->n68;
    int nLocal4 = pArg2->n6C;
    for (int nLocal5 = 0; nLocal5 < nLocal2; ++nLocal5)
    {
        for (int nLocal6 = 0; nLocal6 < nLocal1; ++nLocal6)
        {
            void* pLocal7 = sub_0000000140B818B0(pArg3, nLocal6, nLocal5);
            void* pLocal8 = pLocal7;
            int nLocal9;
            if (pArg4)
            {
                void* pLocal10 = sub_0000000140B818B0(pArg4, nLocal6, nLocal5);
                nLocal9 = (int)pLocal10;
            }
            else
                nLocal9 = 0;
            int nLocal11 = nLocal9;
            sub_0000000140B72A50(nArg1, pArg2, pLocal8, nLocal11, nLocal6 + nLocal3, nLocal5 + nLocal4, nArg5);
        }
    }
}
