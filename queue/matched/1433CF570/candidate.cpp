// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

enum class E8 : unsigned char {};
struct Object_1433CC180;
struct Object_1433D0640;
struct Object_1433D06E0;
struct Object_1433CF570;
struct Object_1433CF570_1;
struct Object_1433CF570_2;
struct Object_1433CF570_3;
struct Object_1433CF570_4;
struct Object_1433CF570_5;
struct Object_1433CF570_6;
struct Object_1433CF570_7;
struct Object_1433CF570_8;
struct Object_1433CF570
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
};
struct Object_1433CF570_1
{
    long long _unk0x00[4];
};
struct Object_1433CF570_2
{
    long long _unk0x00[6];
};
struct Object_1433CF570_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_1433CF570_4
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Object_1433CF570_5
{
    long long _unk0x00[2];
};
struct Object_1433CF570_6
{
    E8 n00;                             // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1433CF570_7
{
    char _unk0x00[0x1A8];
    E8 n1A8;                            // 0x1A8
    E8 n1A9;                            // 0x1A9
};
struct Object_1433CF570_8
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001432AFB60(int);   // 0x00000001432AFB60
int sub_00000001432B1760(int, int);   // 0x00000001432B1760
bool sub_00000001433CC180(Object_1433CC180*, int);   // 0x00000001433CC180
unsigned char sub_00000001433D0640(void*, Object_1433D0640*);   // 0x00000001433D0640
unsigned char sub_00000001433D06E0(void*, Object_1433D06E0*);   // 0x00000001433D06E0

// 0x00000001433CF570
unsigned char sub_00000001433CF570(Object_1433CF570_7* pArg1, Object_1433CF570* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 &= pArg2->n00 <= 64;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < pArg2->n00; ++nLocal2)
    {
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D0640(pArg1, (Object_1433D0640*)((Object_1433CF570_1*)pArg2->p08 + nLocal2)));
    }
    unsigned int nLocal3 = 0;
    for (; nLocal3 < pArg2->n10; ++nLocal3)
    {
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D06E0(pArg1, (Object_1433D06E0*)((Object_1433CF570_2*)pArg2->p18 + nLocal3)));
    }
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC180((Object_1433CC180*)pArg1, pArg2->n20));
    int aLocal4[8];
    __stosb((unsigned char*)aLocal4, 0, 32);
    int aLocal5[8];
    __stosb((unsigned char*)aLocal5, 0, 32);
    int aLocal6[8];
    __stosb((unsigned char*)aLocal6, 0, 32);
    int aLocal7[8];
    __stosb((unsigned char*)aLocal7, 0, 32);
    int aLocal8[8];
    __stosb((unsigned char*)aLocal8, 0, 32);
    int aLocal9[8];
    __stosb((unsigned char*)aLocal9, 0, 32);
    unsigned int nLocal10 = 0;
    for (; nLocal10 < pArg2->n00; ++nLocal10)
    {
        Object_1433CF570_3* pLocal11 = (Object_1433CF570_3*)((Object_1433CF570_1*)pArg2->p08 + nLocal10);
        switch (pLocal11->n00)
        {
        case 0:
        {
            Object_1433CF570_4* pLocal12 = (Object_1433CF570_4*)(&pLocal11->n08);
            bool nLocal13 = !sub_00000001432AFB60(sub_00000001432B1760(pLocal12->n10, 1));
            unsigned int nLocal14 = 0;
            for (; nLocal14 < pLocal12->n00; ++nLocal14)
            {
                Object_1433CF570_6* pLocal15 = (Object_1433CF570_6*)((Object_1433CF570_5*)pLocal12->p08 + nLocal14);
                if (pLocal15->n0C == -1)
                {
                    switch ((int)(int)pLocal15->n00)
                    {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 7:
                    case 8:
                        nLocal1 &= pArg1->n1A9 >= (E8)1;
                        break;
                    case 4:
                    case 5:
                    case 6:
                    case 9:
                        nLocal1 &= pArg1->n1A9 >= (E8)2;
                    }
                }
                else
                {
                    switch ((int)(int)pLocal15->n00)
                    {
                    case 0:
                    case 1:
                    case 2:
                        aLocal4[(unsigned int)pLocal15->n02] += pLocal15->n0C;
                        break;
                    case 4:
                    case 5:
                        aLocal6[(unsigned int)pLocal15->n02] += pLocal15->n0C;
                        break;
                    case 3:
                    case 8:
                        aLocal5[(unsigned int)pLocal15->n02] += pLocal15->n0C;
                        break;
                    case 6:
                    case 9:
                        aLocal7[(unsigned int)pLocal15->n02] += pLocal15->n0C;
                        break;
                    case 7:
                        aLocal8[(unsigned int)pLocal15->n02] += pLocal15->n0C;
                    }
                }
                nLocal1 &= pLocal15->n00 != (E8)2 || (unsigned int)(pLocal15->n0C + pLocal15->n04) <= 14 || !nLocal13;
                nLocal1 &= (pLocal15->n00 != (E8)8 && pLocal15->n00 != (E8)9) || nLocal13;
                nLocal1 &= !pLocal15->n08 || !nLocal13;
            }
            break;
        }
        case 1:
        {
            Object_1433CF570_8* pLocal16 = (Object_1433CF570_8*)(&pLocal11->n08);
            ++aLocal9[(unsigned int)pLocal16->n00];
        }
        }
    }
    int aLocal17[8];
    __stosb((unsigned char*)aLocal17, 0, 32);
    unsigned int nLocal18 = 0;
    for (; nLocal18 < 8; ++nLocal18)
    {
        aLocal17[nLocal18] += aLocal6[nLocal18];
        aLocal17[nLocal18] += aLocal7[nLocal18];
    }
    if (pArg1->n1A9 <= (E8)1)
    {
        unsigned int nLocal19 = 0;
        for (; nLocal19 < 8; ++nLocal19)
        {
            nLocal1 &= (unsigned int)aLocal9[nLocal19] <= 14;
        }
        nLocal1 &= pArg1->n1A8 < (E8)6;
    }
    if (pArg1->n1A9 <= (E8)0)
    {
        unsigned int nLocal20 = 0;
        for (; nLocal20 < 8; ++nLocal20)
        {
            nLocal1 &= (unsigned int)aLocal4[nLocal20] <= 32;
            nLocal1 &= (unsigned int)aLocal5[nLocal20] <= 64;
            nLocal1 &= (unsigned int)aLocal8[nLocal20] <= 16;
        }
    }
    if (pArg1->n1A8 < (E8)6)
    {
        int aLocal22[] = { 0, 1, 4, 4, 8, 16 };
        int aLocal24[] = { 0, 1, 4, 4, 8, 16 };
        int aLocal26[] = { 0, 1, 8, 8, 8, 16 };
        unsigned int nLocal21 = aLocal22[(unsigned int)(int)pArg1->n1A8];
        unsigned int nLocal23 = aLocal24[(unsigned int)(int)pArg1->n1A8];
        unsigned int nLocal25 = aLocal26[(unsigned int)(int)pArg1->n1A8];
        unsigned int nLocal27 = 0;
        for (; nLocal27 < 8; ++nLocal27)
        {
            nLocal1 &= (unsigned int)aLocal6[nLocal27] <= nLocal21;
            nLocal1 &= (unsigned int)aLocal7[nLocal27] <= nLocal23;
            nLocal1 &= (unsigned int)aLocal17[nLocal27] <= nLocal25;
        }
        nLocal1 &= !aLocal17[0] || pArg1->n1A8 >= (E8)5;
        nLocal1 &= !aLocal17[1] || pArg1->n1A8 >= (E8)5;
        nLocal1 &= !aLocal17[2] || pArg1->n1A8 >= (E8)5;
        nLocal1 &= !aLocal17[3] || pArg1->n1A8 >= (E8)5;
        nLocal1 &= !aLocal17[6] || pArg1->n1A8 >= (E8)3;
    }
    return (unsigned char)nLocal1;
}
