// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct D2DrlgLevelStrc;
struct Object_140B5ECA0;
struct Object_140B5ECA0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x1D4];
    int n1E0;                           // 0x1E0
    unsigned char n1E4;                 // 0x1E4
    char _unk0x1E5[0x13];
    int n1F8;                           // 0x1F8
};

int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void* sub_0000000140B5B680(D2DrlgLevelStrc*, int, int, int, int);   // 0x0000000140B5B680
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B5ECA0
void DRLGMAZE_RollAct_1_2_3_BasicPresets(Object_140B5ECA0* pArg1)
{
    int nLocal1 = 0;
    switch (pArg1->n1E0)
    {
    case 3:
    {
        nLocal1 = 52;
        break;
    }
    case 4:
    {
        nLocal1 = 108;
        break;
    }
    case 7:
    {
        nLocal1 = 167;
        break;
    }
    case 8:
    {
        nLocal1 = 205;
        break;
    }
    case 10:
    {
        nLocal1 = 257;
        break;
    }
    case 13:
    {
        nLocal1 = 301;
        break;
    }
    case 17:
    {
        nLocal1 = 413;
        break;
    }
    case 22:
    {
        nLocal1 = 753;
        break;
    }
    case 24:
    {
        nLocal1 = 664;
        break;
    }
    case 25:
    {
        nLocal1 = 704;
    }
    }
    if (!nLocal1)
    {
        return;
    }
    if (pArg1->n1F8 == 8)
    {
        return;
    }
    int aLocal9[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14 };
    int nLocal2 = sub_0000000140491090((D2SeedStrc*)(&pArg1->n1E4), 15);
    int nLocal3 = pArg1->n08 / 5 + 1 > 2 ? pArg1->n08 / 5 + 1 : 2;
    int nLocal4 = pArg1->n08 << 1;
    int nLocal5 = 0;
    for (; nLocal5 < 15; ++nLocal5)
    {
        int nLocal6 = sub_0000000140491090((D2SeedStrc*)(&pArg1->n1E4), 15);
        int nLocal7 = sub_0000000140491090((D2SeedStrc*)(&pArg1->n1E4), 15);
        int nLocal8 = aLocal9[nLocal6];
        aLocal9[nLocal6] = aLocal9[nLocal7];
        aLocal9[nLocal7] = nLocal8;
    }
    while (nLocal3 && nLocal4)
    {
        int nLocal10 = nLocal1 + aLocal9[nLocal2];
        int nLocal11 = nLocal1 + aLocal9[nLocal2] + 15;
        if (sub_0000000140B5B680((D2DrlgLevelStrc*)pArg1, nLocal10, nLocal11, -1, 0))
        {
            --nLocal3;
        }
        --nLocal4;
        ++nLocal2;
        nLocal2 = nLocal2 % 15;
    }
}
