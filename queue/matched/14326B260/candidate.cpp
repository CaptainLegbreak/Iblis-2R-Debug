// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14326B260;
struct Object_14326B260_1;
struct Object_14326B260_2;
struct Object_14326B260
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    unsigned int n2C;                   // 0x2C
    unsigned int n30;                   // 0x30
    unsigned int n34;                   // 0x34
    unsigned int n38;                   // 0x38
};
struct Object_14326B260_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_14326B260_2
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
};


// 0x000000014326B260
void sub_000000014326B260(Object_14326B260* pArg1)
{
    Object_14326B260_2* pLocal1 = (Object_14326B260_2*)pArg1->p00;
    if (pArg1->n2C >= 0xFFFFFFFF)
    {
    }
    else
    {
        unsigned int nLocal2 = pArg1->n2C + 1;
        unsigned int nLocal3 = pArg1->n34;
        for (; nLocal3 < pArg1->n38; ++nLocal3)
        {
            Object_14326B260_1* pLocal4 = (Object_14326B260_1*)((char*)pArg1->p18 + 16 + (unsigned long long)(nLocal3 * 12));
            pLocal4 = (Object_14326B260_1*)(&pLocal4->n04);
            unsigned int nLocal5 = ((unsigned char*)((char*)pLocal4 - 4))[0] << 24 | ((unsigned char*)((char*)pLocal4 - 4))[1] << 16 | ((unsigned char*)((char*)pLocal4 - 4))[2] << 8 | ((unsigned char*)((char*)pLocal4 - 4))[3];
            pLocal4 = (Object_14326B260_1*)(&pLocal4->n04);
            unsigned int nLocal6 = ((unsigned char*)((char*)pLocal4 - 4))[0] << 24 | ((unsigned char*)((char*)pLocal4 - 4))[1] << 16 | ((unsigned char*)((char*)pLocal4 - 4))[2] << 8 | ((unsigned char*)((char*)pLocal4 - 4))[3];
            unsigned int nLocal7 = ((unsigned char*)pLocal4)[0] << 24 | ((unsigned char*)pLocal4)[1] << 16 | ((unsigned char*)pLocal4)[2] << 8 | ((unsigned char*)pLocal4)[3];
            if (nLocal2 < nLocal5)
            {
                nLocal2 = nLocal5;
            }
            if (nLocal2 <= nLocal6)
            {
                unsigned int nLocal8 = nLocal7;
                if (nLocal8 && nLocal8 < pLocal1->n10)
                {
                    pArg1->n2C = nLocal2;
                    pArg1->n30 = nLocal8;
                    pArg1->n34 = nLocal3;
                    return;
                }
            }
        }
    }
    pArg1->n28 = 0;
}
