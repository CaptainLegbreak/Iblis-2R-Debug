// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14393B9A0;
struct Object_14393B9A0_1;
struct Object_14393B9A0_2;
struct Object_14393B9A0_3;
struct Object_14393B9A0_4;
struct Object_14393B9A0_4
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
};
struct Object_14393B9A0
{
    char _unk0x00[0x2];
    Object_14393B9A0_4 a02[1];
};
struct Object_14393B9A0_2
{
    char _unk0x00[8];
};
struct Object_14393B9A0_1
{
    char _unk0x00[0x4];
    Object_14393B9A0_2 a04[1];
};
struct Object_14393B9A0_3
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
    char _unk0x04[0x2];
    unsigned short n06;                 // 0x06
};

void* sub_00000001431F2190(unsigned short*, unsigned short);   // 0x00000001431F2190
float sub_00000001431F2530(unsigned short*);   // 0x00000001431F2530
void* sub_00000001438580E0(void*, float);   // 0x00000001438580E0

// 0x000000014393B9A0
void sub_000000014393B9A0(int nArg1, Object_14393B9A0_1* pArg2, Object_14393B9A0* pArg3)
{
    int nLocal1 = 13;
    int nLocal2 = nLocal1 + nArg1;
    int nLocal3 = nLocal1;
    int nLocal4 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3, ++nLocal4)
    {
        if (!(nLocal4 & 1))
        {
            sub_00000001438580E0((void**)pArg3 + nLocal4, sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 - 13))) * 0.00106399995f + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 - 11))) * (-0.00377100008f) + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 - 9))) * 0.00980100036f + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 - 7))) * (-0.0215860009f) + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 - 5))) * 0.0439779982f + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 - 3))) * (-0.0930669978f) + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 - 1))) * 0.313659012f + sub_00000001431F2530((unsigned short*)((void**)pArg2 + nLocal3)) * 0.499846011f + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 + 1))) * 0.313659012f + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 + 3))) * (-0.0930669978f) + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 + 5))) * 0.0439779982f + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 + 7))) * (-0.0215860009f) + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 + 9))) * 0.00980100036f + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 + 11))) * (-0.00377100008f) + sub_00000001431F2530((unsigned short*)((void**)pArg2 + (nLocal3 + 13))) * 0.00106399995f);
            sub_00000001438580E0((char*)pArg3 + 4 + (long long)nLocal4 * 8, sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 - 13])) * 0.00106399995f + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 - 11])) * (-0.00377100008f) + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 - 9])) * 0.00980100036f + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 - 7])) * (-0.0215860009f) + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 - 5])) * 0.0439779982f + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 - 3])) * (-0.0930669978f) + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 - 1])) * 0.313659012f + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3])) * 0.499846011f + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 + 1])) * 0.313659012f + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 + 3])) * (-0.0930669978f) + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 + 5])) * 0.0439779982f + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 + 7])) * (-0.0215860009f) + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 + 9])) * 0.00980100036f + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 + 11])) * (-0.00377100008f) + sub_00000001431F2530((unsigned short*)(&pArg2->a04[nLocal3 + 13])) * 0.00106399995f);
        }
        sub_00000001431F2190((unsigned short*)(&pArg3->a02[nLocal4]), ((Object_14393B9A0_3*)pArg2)[nLocal3].n02);
        sub_00000001431F2190((unsigned short*)(&pArg3->a02[nLocal4].n04), ((Object_14393B9A0_3*)pArg2)[nLocal3].n06);
    }
}
