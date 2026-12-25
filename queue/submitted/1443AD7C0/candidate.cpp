// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443AD7C0;
struct Object_1443AD7C0_1;
struct Object_1443AD7C0_2;
struct Object_1443AD7C0_3;
struct Object_1443AD7C0_4;
struct Object_1443AD7C0_5;
struct Object_1443AD7C0_6;
struct Object_1443AD7C0_7;
struct Object_1443AD7C0_2
{
    char _unk0x00[4];
};
struct Object_1443AD7C0
{
    char _unk0x00[0x7E0];
    unsigned short a7E0[16];
    unsigned short a800[16];
    unsigned short a820[16];
    unsigned short a840[864];
    void* pF00;                         // 0xF00
    char _unk0xF08[0x58];
    unsigned char nF60;                 // 0xF60
    char _unk0xF61[0x2];
    unsigned char nF63;                 // 0xF63
    char _unk0xF64[0x3];
    Object_1443AD7C0_2 aF67[1];
};
struct Object_1443AD7C0_1
{
    char _unk0x00[0x12C0];
    unsigned char n12C0;                // 0x12C0
};
struct Object_1443AD7C0_3
{
    char _unk0x00[0xB];
    unsigned char n0B;                  // 0x0B
};
struct Object_1443AD7C0_5
{
    int _unk0x00[1];
};
struct Object_1443AD7C0_6
{
    int _unk0x00[1];
};
struct Object_1443AD7C0_7
{
    int _unk0x00[1];
};
struct Object_1443AD7C0_4
{
    char _unk0x00[0x160];
    Object_1443AD7C0_5 a160[128];
    Object_1443AD7C0_6 a360[128];
    Object_1443AD7C0_7 a560[412];
    int nBD0;                           // 0xBD0
};


// 0x00000001443AD7C0
void sub_00000001443AD7C0(Object_1443AD7C0_1* pArg1, Object_1443AD7C0* pArg2)
{
    Object_1443AD7C0_3* pLocal1 = (Object_1443AD7C0_3*)pArg2->pF00;
    Object_1443AD7C0_4* pLocal2 = (Object_1443AD7C0_4*)(&pArg1->n12C0);
    int nLocal3;
    if (pArg2->nF60)
    {
        if (pArg2->nF63 == 1)
        {
            nLocal3 = (char)((unsigned char*)(&pArg2->aF67[0]))[(unsigned int)pLocal1->n0B];
        }
        else
        {
            nLocal3 = (char)((unsigned char*)(&pArg2->aF67[0]))[(unsigned int)pLocal1->n0B] + pLocal2->nBD0;
        }
        nLocal3 = nLocal3 >= 0 ? (nLocal3 <= 127 ? nLocal3 : 127) : 0;
    }
    else
    {
        nLocal3 = pLocal2->nBD0;
    }
    pArg2->a800[0] = 1;
    pArg2->a7E0[0] = ((unsigned short*)(&pLocal2->a160[nLocal3]))[0];
    pArg2->a820[0] = ((unsigned short*)(&pLocal2->a360[nLocal3]))[0];
    pArg2->a840[0] = ((unsigned short*)(&pLocal2->a560[nLocal3]))[0];
    int nLocal4 = 1;
    for (; nLocal4 < 16; ++nLocal4)
    {
        pArg2->a7E0[nLocal4] = ((unsigned short*)(&pLocal2->a160[nLocal3]))[1];
        pArg2->a800[nLocal4] = pArg2->a7E0[nLocal4];
        pArg2->a820[nLocal4] = ((unsigned short*)(&pLocal2->a360[nLocal3]))[1];
        pArg2->a840[nLocal4] = ((unsigned short*)(&pLocal2->a560[nLocal3]))[1];
    }
}
