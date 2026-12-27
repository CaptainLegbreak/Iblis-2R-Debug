// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441C5800;
struct Object_1441C8010_1;
struct Object_1441C8CF0_1;
struct Object_1441CA0F0_1;
struct Object_1441CA330_1;
struct Object_1441CA330_2;
struct Object_1441CA680;
struct Object_1441CEBB0;
struct Object_1441CEBE0;
struct Object_1441C7950;
struct Object_1441C7950_1;
struct Object_1441C7950_2;
struct Object_1441C7950_3;
struct Object_1441C7950_4;
struct Object_1441C7950
{
    int n00;                            // 0x00
};
struct Object_1441C7950_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x77];
    void* p78;                          // 0x78
    long long a80[41];
    int n1C8;                           // 0x1C8
    int n1CC;                           // 0x1CC
    void* p1D0;                         // 0x1D0
    char _unk0x1D8[0x380];
    unsigned int n558;                  // 0x558
    int n55C;                           // 0x55C
    unsigned int n560;                  // 0x560
    int n564;                           // 0x564
    int n568;                           // 0x568
    char _unk0x56C[0x4];
    void* p570;                         // 0x570
    char _unk0x578[0xA4C];
    unsigned char aFC4[1];
};
struct Object_1441C7950_2
{
    Object_1441C7950_3* p00;            // 0x00
    Object_1441C7950_1* p08;            // 0x08
};
struct Object_1441C7950_3
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    unsigned int n14;                   // 0x14
};
struct Object_1441C7950_4
{
    char _unk0x00[0x80];
    long long a80[1];
};

extern unsigned int g_0000000148A23B54;   // 0x0000000148A23B54
extern "C" void* memset(void*, int, unsigned long long);
int sub_00000001441C5800(Object_1441C5800*, unsigned int, unsigned int);   // 0x00000001441C5800
int sub_00000001441C8010(Object_1441C8010_1*);   // 0x00000001441C8010
int sub_00000001441C8CF0(Object_1441C8CF0_1*, unsigned int, int, int);   // 0x00000001441C8CF0
int sub_00000001441CA0F0(Object_1441CA0F0_1*);   // 0x00000001441CA0F0
int sub_00000001441CA330(Object_1441CA330_1*, Object_1441CA330_2*, void*);   // 0x00000001441CA330
void sub_00000001441CA680(Object_1441CA680*, int);   // 0x00000001441CA680
void sub_00000001441CEBB0(Object_1441CEBB0*, unsigned short);   // 0x00000001441CEBB0
unsigned short sub_00000001441CEBE0(Object_1441CEBE0*);   // 0x00000001441CEBE0
int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0
// iblis: differs the types here are placeholders, and the code is the same

extern int g_0000000148A23430[];   // 0x0000000148A23430

// 0x00000001441C7950
int sub_00000001441C7950(Object_1441C7950_2* pArg1, Object_1441C7950* pArg2, int nArg3)
{
    pArg2->n00 = 0;
    unsigned int nLocal1 = 0;
    nLocal1 = nLocal1 << 8 & 0xFFFF ^ g_0000000148A23430[nLocal1 >> 8 ^ pArg1->p08->aFC4[0]];
    nLocal1 = nLocal1 << 8 & 0xFFFF ^ g_0000000148A23430[nLocal1 >> 8 ^ pArg1->p08->aFC4[1]];
    sub_00000001441CEBB0((Object_1441CEBB0*)pArg1->p08->p78, *(unsigned short*)((char*)&nLocal1 + 0));
    if (!sub_00000001441C8010((Object_1441C8010_1*)pArg1))
    {
        return 0;
    }
    if (pArg1->p00->n00 == 2)
    {
        return 1;
    }
    if (!sub_00000001441C5800((Object_1441C5800*)pArg1, pArg1->p08->n558, pArg1->p08->n560))
    {
        return 0;
    }
    unsigned int nLocal2 = 0;
    for (; nLocal2 < pArg1->p08->n560; ++nLocal2)
    {
        int nLocal3 = pArg1->p08->n568;
        switch (pArg1->p08->n564)
        {
        case 0:
            break;
        case 1:
            if (nLocal2 == 1)
            {
                ++nLocal3;
            }
            break;
        case 2:
            if (!nLocal2)
            {
                ++nLocal3;
            }
            break;
        case 3:
            if (nLocal2 == 1)
            {
                ++nLocal3;
            }
        }
        if (!sub_00000001441C8CF0((Object_1441C8CF0_1*)pArg1, nLocal2, nLocal3, nArg3))
        {
            return 0;
        }
        if (pArg1->p00->n00 == 2)
        {
            return 1;
        }
    }
    if (!sub_00000001441CA0F0((Object_1441CA0F0_1*)pArg1))
    {
        return 0;
    }
    if (pArg1->p00->n00 == 2)
    {
        return 1;
    }
    nLocal1 = sub_00000001441CEBE0((Object_1441CEBE0*)pArg1->p08->p78);
    int nLocal4;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal4, g_0000000148A23B54))
    {
        return 0;
    }
    if (nLocal1 == nLocal4)
    {
        if (nArg3)
        {
            switch (pArg1->p08->n564)
            {
            case 0:
                break;
                unsigned int nLocal5;
            case 1:
            {
                nLocal5 = 0;
                for (; nLocal5 < pArg1->p08->n558; ++nLocal5)
                {
                    ((int*)((void*)pArg1->p08->a80[1]))[nLocal5] = ((int*)((void*)pArg1->p08->a80[0]))[nLocal5] - ((int*)((void*)pArg1->p08->a80[1]))[nLocal5];
                }
                break;
            }
            case 2:
            {
                nLocal5 = 0;
                for (; nLocal5 < pArg1->p08->n558; ++nLocal5)
                {
                    ((int*)((void*)pArg1->p08->a80[0]))[nLocal5] += ((int*)((void*)pArg1->p08->a80[1]))[nLocal5];
                }
                break;
            }
            case 3:
            {
                nLocal5 = 0;
                for (; nLocal5 < pArg1->p08->n558; ++nLocal5)
                {
                    int nLocal6 = ((int*)((void*)pArg1->p08->a80[0]))[nLocal5];
                    int nLocal7 = ((int*)((void*)pArg1->p08->a80[1]))[nLocal5];
                    nLocal6 <<= 1;
                    nLocal6 |= nLocal7 & 1;
                    ((int*)((void*)pArg1->p08->a80[0]))[nLocal5] = nLocal6 + nLocal7 >> 1;
                    ((int*)((void*)pArg1->p08->a80[1]))[nLocal5] = nLocal6 - nLocal7 >> 1;
                }
            }
            }
        }
    }
    else
    {
        sub_00000001441CA680((Object_1441CA680*)pArg1, 2);
        if (nArg3)
        {
            nLocal2 = 0;
            for (; nLocal2 < pArg1->p08->n560; ++nLocal2)
            {
                memset((void*)((Object_1441C7950_4*)(&pArg1->p08->n00))->a80[nLocal2], 0, (unsigned long long)pArg1->p08->n558 << 2);
            }
        }
    }
    pArg2->n00 = 1;
    if (pArg1->p08->n1CC)
    {
        pArg1->p08->n1C8 = pArg1->p08->n1CC;
    }
    pArg1->p00->n04 = pArg1->p08->n560;
    pArg1->p00->n08 = pArg1->p08->n564;
    pArg1->p00->n0C = pArg1->p08->n568;
    pArg1->p00->n10 = pArg1->p08->n55C;
    pArg1->p00->n14 = pArg1->p08->n558;
    pArg1->p08->p1D0 = (char*)pArg1->p08->p570 + pArg1->p08->n558;
    if (nArg3 && sub_00000001441CA330((Object_1441CA330_1*)pArg1, (Object_1441CA330_2*)(&pArg1->p08->n558), pArg1->p08->a80))
    {
        return 0;
    }
    pArg1->p00->n00 = 2;
    return 1;
}
