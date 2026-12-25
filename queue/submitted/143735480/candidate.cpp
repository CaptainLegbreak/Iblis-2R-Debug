// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143735480;
struct Object_143735480_1;
struct Object_143735480_2;
struct Object_143735480_3;
struct Object_143735480_4;
struct Bits8_0_1 { unsigned char b : 1; };
struct Bits8_3_1 { unsigned char : 3; unsigned char b : 1; };
struct Bits8_4_1 { unsigned char : 4; unsigned char b : 1; };
struct Bits8_5_1 { unsigned char : 5; unsigned char b : 1; };
struct Object_143735480
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x4F];
    unsigned char n80;                  // 0x80
};
struct Object_143735480_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned int n10;                   // 0x10
    char _unk0x14[0x14];
    unsigned char n28;                  // 0x28
};
struct Object_143735480_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
};
struct Object_143735480_3
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
};
struct Object_143735480_4
{
    unsigned char n00;                  // 0x00
};

void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FBB0(unsigned char);   // 0x000000014372FBB0
void* sub_00000001437300F0(void*, int, void*, int, int);   // 0x00000001437300F0
int sub_0000000143736590(void*, void*, int);   // 0x0000000143736590
int sub_0000000143736870(void*, void*, void*, void*);   // 0x0000000143736870
int sub_0000000143736980(void*, void*);   // 0x0000000143736980
void sub_0000000143738A40(void*);   // 0x0000000143738A40
void sub_0000000143738AA0(void*, void*, int);   // 0x0000000143738AA0
void sub_0000000143738BD0(void*, void*, int);   // 0x0000000143738BD0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143735480
int sub_0000000143735480(Object_143735480* pArg1, Object_143735480_1* pArg2, void* pArg3, unsigned int nArg4, int nArg5)
{
    unsigned int nLocal1 = 0;
    sub_000000014372FBB0(pArg2 ? true : false);
    sub_000000014372FBB0(pArg3 ? true : false);
    sub_000000014372FBB0((int)nArg4 > 0 ? true : false);
    sub_000000014372FBB0(nArg5 && !(nArg5 & 1) ? false : true);
    Object_143735480_3* pLocal2 = nArg5 & 1 ? (Object_143735480_3*)pArg3 : 0;
    unsigned int nLocal3 = 0;
    int nLocal4 = 0;
    sub_000000014372F980(&pArg1->n80);
    if (!((Bits8_0_1*)&pArg2->n00)->b)
    {
        sub_000000014372F9B0(&pArg1->n80);
        return -1;
    }
    if (!pArg2->n04)
    {
        sub_000000014372F9B0(&pArg1->n80);
        return -3;
    }
    else
    {
        if (pArg2->n04 == 3)
        {
            sub_000000014372F9B0(&pArg1->n80);
            return -5;
        }
        else
        {
            if (pArg2->n04 == 1)
            {
                sub_000000014372F9B0(&pArg1->n80);
                return -17;
            }
        }
    }
    sub_000000014372FBB0(pArg2->n04 == 2 ? true : false);
    if (((Bits8_3_1*)&pArg2->n00)->b)
    {
        sub_000000014372F9B0(&pArg1->n80);
        return -8;
    }
    sub_000000014372FBB0(((Bits8_5_1*)&pArg2->n00)->b == 1 ? true : false);
    ((Bits8_4_1*)&pArg2->n00)->b = 0;
    ((Bits8_3_1*)&pArg2->n00)->b = 1;
    ((Bits8_5_1*)&pArg2->n00)->b = 0;
    sub_0000000143738BD0(&pArg1->n30, &pArg2->n28, 40);
    unsigned char nLocal5 = 0;
    unsigned char nLocal6 = 0;
    unsigned char nLocal7 = 1;
    int nLocal8 = 0;
    int nLocal9 = 0;
    unsigned int nLocal10 = 0;
    int nLocal11 = nArg4;
    while (nLocal10 < nArg4)
    {
        int nLocal12 = sub_0000000143736590(pArg1, pArg2, nLocal11);
        if (nLocal12 < 0)
        {
            return nLocal12;
        }
        void* pLocal13;
        unsigned int nLocal14;
        nLocal12 = sub_0000000143736870(pArg1, pArg2, &pLocal13, &nLocal14);
        if (nLocal12 < 0)
        {
            return nLocal12;
        }
        Object_143735480_2* pLocal15 = (Object_143735480_2*)pLocal13;
        if ((unsigned long long)nLocal14 < 32 || pLocal15->n00 != 0xE4AB || pLocal15->n02 != 3 || pLocal15->n04 != pArg2->n08 || pLocal15->n08 != pArg2->n0C || (unsigned long long)nLocal14 != (unsigned long long)pLocal15->n0C + 32 || (unsigned long long)(nLocal10 + nLocal14) - 32 > (unsigned long long)nArg4)
        {
            nLocal5 = 1;
        }
        if (nLocal7)
        {
            nLocal7 = 0;
            nLocal8 = pLocal15->n10;
            nLocal9 = pLocal15->n14;
        }
        else
        {
            if (nLocal8 + nLocal10 != pLocal15->n10 || nLocal9 != pLocal15->n14)
            {
                nLocal5 = 1;
            }
        }
        unsigned int nLocal16 = pLocal15->n14 - pLocal15->n10 - pLocal15->n0C;
        if (nLocal16 > 0 && nLocal16 != pLocal15->n18)
        {
            nLocal5 = 1;
        }
        if (!nLocal5)
        {
            if (nArg5 & 1)
            {
                void* pLocal17 = &pLocal15->n20;
                unsigned int nLocal18 = pLocal15->n0C;
                while (nLocal18 > 0)
                {
                    sub_000000014372FBB0(pLocal2 ? true : false);
                    unsigned int nLocal19 = pLocal2->n08 - nLocal3;
                    nLocal19 = nLocal19 > nLocal18 ? nLocal18 : nLocal19;
                    sub_00000001437300F0((char*)pLocal2->p00 + nLocal3, pLocal2->n0C, pLocal17, 1, nLocal19);
                    pLocal17 = &((char*)pLocal17)[nLocal19];
                    nLocal18 -= nLocal19;
                    nLocal3 += nLocal19;
                    if (nLocal3 >= pLocal2->n08)
                    {
                        pLocal2 = (Object_143735480_3*)pLocal2->p10;
                        nLocal3 = 0;
                    }
                }
            }
            else
            {
                memcpy(&((Object_143735480_4*)(&((char*)pArg3)[nLocal10]))->n00, &pLocal15->n20, (unsigned long long)pLocal15->n0C);
            }
            nLocal10 += pLocal15->n0C;
            nLocal11 -= pLocal15->n0C;
            if (!nLocal16)
            {
                nLocal6 = 1;
            }
        }
        if (nLocal6 || nLocal5)
        {
            ((Bits8_5_1*)&pArg2->n00)->b = 1;
            sub_0000000143738A40(&pArg2->n28);
            sub_0000000143738AA0(&pArg1->n30, &pArg2->n28, 40);
        }
        nLocal12 = sub_0000000143736980(pArg1, pArg2);
        if (nLocal12 < 0)
        {
            return nLocal12;
        }
        if (nLocal6 || nLocal5)
        {
            nLocal1 = pLocal15->n18;
            break;
        }
    }
    if (nLocal6)
    {
        if (nLocal1 > 0)
        {
            pArg2->n10 = nLocal1;
            ((Bits8_4_1*)&pArg2->n00)->b = 1;
        }
        nLocal4 = nLocal10;
    }
    else
    {
        if (nLocal5)
        {
            if (nLocal1 > 0)
            {
                pArg2->n10 = nLocal1;
                ((Bits8_4_1*)&pArg2->n00)->b = 1;
            }
            nLocal4 = -6;
        }
        else
        {
            ((Bits8_5_1*)&pArg2->n00)->b = 1;
            sub_0000000143738A40(&pArg2->n28);
            sub_0000000143738AA0(&pArg1->n30, &pArg2->n28, 40);
            pArg2->n10 = nLocal1;
            ((Bits8_4_1*)&pArg2->n00)->b = 1;
            nLocal4 = -9;
        }
    }
    ((Bits8_3_1*)&pArg2->n00)->b = 0;
    sub_000000014372F9B0(&pArg1->n80);
    return nLocal4;
}
