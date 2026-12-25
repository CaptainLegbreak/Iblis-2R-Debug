// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444C9ED0;
struct Object_1444C9F80;
struct Object_1444C9F80_1;
struct Object_1444C9F80_2;
struct Object_1444C9F80_3;
struct Object_1444C9F80_4;
struct Object_1444C9F80_5;
struct Object_1444C9F80_6;
struct Object_1444C9F80
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
    char _unk0x28E11[0x48B7];
    int n2D6C8;                         // 0x2D6C8
    char _unk0x2D6CC[0x8475C];
    unsigned char nB1E28;               // 0xB1E28
    char _unk0xB1E29[0x5A7];
    void* pB23D0;                       // 0xB23D0
    char _unk0xB23D8[0xA2DC];
    int nBC6B4;                         // 0xBC6B4
};
struct Object_1444C9F80_1
{
    char _unk0x00[0x35C];
    int n35C;                           // 0x35C
    char _unk0x360[0x4];
    int n364;                           // 0x364
    char _unk0x368[0xA0];
    void* p408;                         // 0x408
};
struct Object_1444C9F80_3
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1444C9F80_2
{
    char _unk0x00[0xC];
    Object_1444C9F80_3 a0C[1];
};
struct Object_1444C9F80_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                  // 0x40
};
struct Object_1444C9F80_5
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x30];
    double f58;                         // 0x58
};
struct Object_1444C9F80_6
{
    char _unk0x00[0x5C];
    int n5C;                            // 0x5C
    char _unk0x60[0xC];
    int n6C;                            // 0x6C
    char _unk0x70[0x4];
    int n74;                            // 0x74
};

void sub_00000001444C9ED0(Object_1444C9ED0*);   // 0x00000001444C9ED0

// 0x00000001444C9F80
void sub_00000001444C9F80(Object_1444C9F80* pArg1)
{
    Object_1444C9F80_1* pLocal1 = (Object_1444C9F80_1*)(&pArg1->n28E10);
    Object_1444C9F80_5* pLocal2 = (Object_1444C9F80_5*)pArg1->pB23D0;
    double fLocal3 = 0.0f;
    int nLocal4 = 0;
    Object_1444C9F80_4* pLocal5 = (Object_1444C9F80_4*)pLocal1->p408;
    Object_1444C9F80_6* pLocal6 = (Object_1444C9F80_6*)(&pArg1->nB1E28);
    int nLocal7 = pLocal1->n35C;
    int nLocal8 = pLocal1->n364;
    int nLocal9 = 0;
    int nLocal10 = 0;
    int nLocal11 = 0;
    int nLocal12 = 0;
    int nLocal13 = 0;
    for (; nLocal13 < nLocal7; ++nLocal13)
    {
        int nLocal14 = 0;
        for (; nLocal14 < nLocal8; ++nLocal14)
        {
            if (nLocal12 == 1)
            {
                int nLocal15;
                if (((Object_1444C9F80_2*)((long long*)pLocal5)[0])->a0C[0].n00 >= 0)
                {
                    nLocal15 = ((Object_1444C9F80_2*)((long long*)pLocal5)[0])->a0C[0].n00;
                }
                else
                {
                    nLocal15 = ((Object_1444C9F80_2*)((long long*)pLocal5)[0])->a0C[0].n00 * -1;
                }
                short nLocal16 = (short)(*(unsigned short*)((char*)&nLocal15 + 0));
                int nLocal17;
                if (((Object_1444C9F80_2*)((long long*)pLocal5)[0])->a0C[0].n02 >= 0)
                {
                    nLocal17 = ((Object_1444C9F80_2*)((long long*)pLocal5)[0])->a0C[0].n02;
                }
                else
                {
                    nLocal17 = ((Object_1444C9F80_2*)((long long*)pLocal5)[0])->a0C[0].n02 * -1;
                }
                short nLocal18 = (short)(*(unsigned short*)((char*)&nLocal17 + 0));
                if (nLocal16 <= 16 && nLocal18 <= 16)
                {
                    ++nLocal9;
                    if (!nLocal16 && !nLocal18)
                    {
                        ++nLocal10;
                    }
                }
            }
            pLocal5 = (Object_1444C9F80_4*)(&pLocal5->n08);
            if ((char)((unsigned char*)pLocal2->p20)[nLocal13 * nLocal8 + nLocal14] < 1)
            {
                ++nLocal4;
            }
        }
        pLocal5 = (Object_1444C9F80_4*)(&pLocal5->n40);
    }
    if (pArg1->nBC6B4 || (nLocal9 * 100 > nLocal7 * 70 * nLocal8 && nLocal10 * 20 < nLocal9))
    {
        sub_00000001444C9ED0((Object_1444C9ED0*)pArg1);
        pLocal6->n5C = pLocal6->n6C;
        if (pLocal6->n5C > pLocal6->n74)
        {
            pLocal6->n5C = pLocal6->n74;
        }
        pArg1->n2D6C8 = 1;
        nLocal11 = 1;
    }
    fLocal3 = (double)nLocal4 / (double)(nLocal7 * nLocal8);
    pLocal2->f58 = (fLocal3 + 3.0 * pLocal2->f58) / 4.0;
    if (!nLocal11 && pArg1->n2D6C8 == 1)
    {
        if (0.8 > fLocal3 || 0.7 > pLocal2->f58)
        {
            pArg1->n2D6C8 = 0;
        }
        pLocal2->f58 = fLocal3;
    }
}
