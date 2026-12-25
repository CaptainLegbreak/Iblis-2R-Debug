// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14393CB40;
struct Object_14393CB40_1;
struct Object_14393CB40_2;
struct Object_14393CB40_3;
struct Object_14393CB40_4;
struct Object_14393CB40_4
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
};
struct Object_14393CB40
{
    char _unk0x00[0x2];
    Object_14393CB40_4 a02[1];
};
struct Object_14393CB40_2
{
    char _unk0x00[8];
};
struct Object_14393CB40_1
{
    char _unk0x00[0x4];
    Object_14393CB40_2 a04[1];
};
struct Object_14393CB40_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};

void* sub_00000001431F2190(unsigned short*, unsigned short);   // 0x00000001431F2190
float sub_00000001431F2530(unsigned short*);   // 0x00000001431F2530
void* sub_00000001438580E0(void*, float);   // 0x00000001438580E0

// 0x000000014393CB40
void sub_000000014393CB40(int nArg1, Object_14393CB40_1* pArg2, Object_14393CB40* pArg3)
{
    int nLocal1 = 13;
    int nLocal2 = nLocal1 + nArg1;
    int nLocal3 = nLocal1;
    int nLocal4 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3, ++nLocal4)
    {
        if (nLocal4 & 1)
        {
            sub_00000001438580E0((void**)pArg3 + nLocal4, sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 - 13))) * 0.00212799991f + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 - 11))) * (-0.00754000014f) + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 - 9))) * 0.0195969995f + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 - 7))) * (-0.0431590006f) + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 - 5))) * 0.0879290029f + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 - 3))) * (-0.186076999f) + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 - 1))) * 0.627122998f + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 + 1))) * 0.627122998f + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 + 3))) * (-0.186076999f) + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 + 5))) * 0.0879290029f + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 + 7))) * (-0.0431590006f) + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 + 9))) * 0.0195969995f + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 + 11))) * (-0.00754000014f) + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 + 13))) * 0.00212799991f);
            sub_00000001438580E0((char*)pArg3 + 4 + (long long)nLocal4 * 8, sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 - 13])) * 0.00212799991f + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 - 11])) * (-0.00754000014f) + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 - 9])) * 0.0195969995f + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 - 7])) * (-0.0431590006f) + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 - 5])) * 0.0879290029f + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 - 3])) * (-0.186076999f) + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 - 1])) * 0.627122998f + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 + 1])) * 0.627122998f + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 + 3])) * (-0.186076999f) + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 + 5])) * 0.0879290029f + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 + 7])) * (-0.0431590006f) + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 + 9])) * 0.0195969995f + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 + 11])) * (-0.00754000014f) + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 + 13])) * 0.00212799991f);
        }
        else
        {
            sub_00000001431F2190((unsigned short*)((void**)pArg3 + nLocal4), ((Object_14393CB40_3*)pArg2)[nLocal3].n00);
            sub_00000001431F2190((unsigned short*)((char*)pArg3 + 4 + (long long)nLocal4 * 8), ((Object_14393CB40_3*)pArg2)[nLocal3].n04);
        }
        sub_00000001431F2190((unsigned short*)(&pArg3->a02[nLocal4]), ((Object_14393CB40_3*)pArg2)[nLocal3].n02);
        sub_00000001431F2190((unsigned short*)(&pArg3->a02[nLocal4].n04), ((Object_14393CB40_3*)pArg2)[nLocal3].n06);
    }
}
