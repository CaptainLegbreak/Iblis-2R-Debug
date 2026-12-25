// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442FD800;
struct Object_1442FD800
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

void sub_00000001442FD9F0(void*, int, void*);   // 0x00000001442FD9F0

// 0x00000001442FD800
void sub_00000001442FD800(void* pArg1, int nArg2, Object_1442FD800* pArg3)
{
    int nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        void* pLocal2 = (short*)((short*)pArg1 + ((nLocal1 >> 1 << 3) * nArg2)) + ((nLocal1 & 1) << 3);
        sub_00000001442FD9F0(pLocal2, nArg2, (short*)pArg3 + (nLocal1 * 64));
    }
    nLocal1 = 0;
    for (; nLocal1 < 64; ++nLocal1)
    {
        short nLocal3 = (short)((unsigned short*)pArg3)[0];
        short nLocal4 = (short)((unsigned short*)pArg3)[64];
        short nLocal5 = (short)((unsigned short*)pArg3)[128];
        short nLocal6 = (short)((unsigned short*)pArg3)[192];
        short nLocal7 = (short)(nLocal3 + nLocal4 >> 1);
        short nLocal8 = (short)(nLocal3 - nLocal4 >> 1);
        short nLocal9 = (short)(nLocal5 + nLocal6 >> 1);
        short nLocal10 = (short)(nLocal5 - nLocal6 >> 1);
        ((unsigned short*)pArg3)[0] = (unsigned short)(nLocal7 + nLocal9);
        ((unsigned short*)pArg3)[64] = (unsigned short)(nLocal8 + nLocal10);
        ((unsigned short*)pArg3)[128] = (unsigned short)(nLocal7 - nLocal9);
        ((unsigned short*)pArg3)[192] = (unsigned short)(nLocal8 - nLocal10);
        pArg3 = (Object_1442FD800*)(&pArg3->n02);
    }
}
