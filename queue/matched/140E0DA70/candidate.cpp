// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E0DA70;
struct Object_140E0DA70_1;
struct Object_140E0DA70
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140E0DA70_1
{
    char _unk0x00[0x86];
    unsigned char a86[30];
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
};


// 0x0000000140E0DA70
unsigned int sub_0000000140E0DA70(Object_140E0DA70* pArg1)
{
    Object_140E0DA70_1* pLocal1 = (Object_140E0DA70_1*)(&pArg1->n20);
    int nLocal2 = 0;
    int nLocal3 = 0;
    for (; nLocal3 < 3; ++nLocal3)
    {
        if (!pLocal1->a86[nLocal3])
        {
            nLocal2 += 5;
        }
    }
    nLocal2 += pLocal1->nA4;
    nLocal2 -= pLocal1->nAC;
    nLocal2 -= pLocal1->nA8;
    if (nLocal2 < 0)
    {
        nLocal2 = 0;
    }
    return (unsigned int)nLocal2;
}
