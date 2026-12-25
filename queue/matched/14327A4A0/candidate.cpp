// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_1431FD090 Object_1431FD090;
typedef struct Object_14327A4A0 Object_14327A4A0;
typedef struct Object_14327A4A0_1 Object_14327A4A0_1;
typedef struct Object_14327A4A0_2 Object_14327A4A0_2;
typedef struct Object_14327A4A0_3 Object_14327A4A0_3;
typedef struct Object_14327A4A0_4 Object_14327A4A0_4;
typedef struct Object_14327A4A0_5 Object_14327A4A0_5;
typedef struct Object_14327A4A0_6 Object_14327A4A0_6;
typedef struct Object_14327A4A0_7 Object_14327A4A0_7;
struct Object_14327A4A0
{
    void* p00;                          // 0x00
};
struct Object_14327A4A0_1
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    char _unk0x18[0x2];
    unsigned char n1A;                  // 0x1A
};
struct Object_14327A4A0_2
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    unsigned short n18;                 // 0x18
    unsigned char n1A;                  // 0x1A
};
struct Object_14327A4A0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14327A4A0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14327A4A0_5
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_14327A4A0_6
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_14327A4A0_7
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

void* sub_00000001431FCF50(Object_1431FD090*, int, int, int, void*, int*);   // 0x00000001431FCF50
unsigned char sub_000000014327B720(unsigned char*);   // 0x000000014327B720
void* memcpy(void*, const void*, unsigned long long);

// 0x000000014327A4A0
int sub_000000014327A4A0(Object_14327A4A0* pArg1, Object_14327A4A0_1* pArg2, Object_14327A4A0_2* pArg3, int nArg4)
{
    int nLocal1 = 0;
    if (pArg1 == 0)
    {
        return 33;
    }
    if (pArg2 == 0 || pArg3 == 0)
    {
        return 6;
    }
    void* pLocal2 = pArg1->p00;
    switch ((int)pArg2->n1A)
    {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    {
        int nLocal3 = pArg3->n08;
        if (nLocal3 < 0)
        {
            nLocal3 = -nLocal3;
        }
        int nLocal4 = pArg3->n00 * nLocal3;
        pArg3->n1A = 2;
        pArg3->n00 = pArg2->n00;
        pArg3->n04 = pArg2->n04;
        int nLocal5 = 0;
        if (nArg4 > 0)
        {
            nLocal5 = (int)pArg2->n04 % nArg4;
            if (nLocal5)
            {
                nLocal5 = nArg4 - nLocal5;
            }
        }
        int nLocal6 = pArg2->n04 + nLocal5;
        if (nLocal6 > 0 && pArg3->n00 > -1 / (unsigned int)nLocal6)
        {
            return 6;
        }
        pArg3->p10 = sub_00000001431FCF50((Object_1431FD090*)pLocal2, 1, nLocal4, pArg3->n00 * nLocal6, pArg3->p10, &nLocal1);
        if (nLocal1)
        {
            return nLocal1;
        }
        pArg3->n08 = pArg3->n08 < 0 ? -nLocal6 : nLocal6;
        goto L_327A6DB;
    }
    default:
    {
        nLocal1 = 6;
L_327A6DB:;
        void* pLocal7 = pArg2->p10;
        void* pLocal8 = pArg3->p10;
        if (pArg2->n08 < 0)
        {
            pLocal7 = (char*)pLocal7 - (long long)(int)(pArg2->n08 * (pArg2->n00 - 1));
        }
        if (pArg3->n08 < 0)
        {
            pLocal8 = (char*)pLocal8 - (long long)(int)(pArg3->n08 * (pArg3->n00 - 1));
        }
        switch ((int)pArg2->n1A)
        {
        case 1:
        {
            pArg3->n18 = 2;
            unsigned int nLocal9 = pArg2->n00;
            for (; nLocal9 > 0; --nLocal9)
            {
                unsigned long long nLocal10 = (unsigned long long)pLocal7;
                unsigned long long nLocal11 = (unsigned long long)pLocal8;
                unsigned int nLocal12 = pArg2->n04 >> 3;
                for (; nLocal12 > 0; --nLocal12)
                {
                    int nLocal13 = ((unsigned char*)((void*)nLocal10))[0];
                    ((unsigned char*)((void*)nLocal11))[0] = (unsigned char)((nLocal13 & 128) >> 7);
                    ((unsigned char*)((void*)nLocal11))[1] = (unsigned char)((nLocal13 & 64) >> 6);
                    ((unsigned char*)((void*)nLocal11))[2] = (unsigned char)((nLocal13 & 32) >> 5);
                    ((unsigned char*)((void*)nLocal11))[3] = (unsigned char)((nLocal13 & 16) >> 4);
                    ((unsigned char*)((void*)nLocal11))[4] = (unsigned char)((nLocal13 & 8) >> 3);
                    ((unsigned char*)((void*)nLocal11))[5] = (unsigned char)((nLocal13 & 4) >> 2);
                    ((unsigned char*)((void*)nLocal11))[6] = (unsigned char)((nLocal13 & 2) >> 1);
                    ((unsigned char*)((void*)nLocal11))[7] = (unsigned char)(nLocal13 & 1);
                    nLocal11 += 8;
                    ++nLocal10;
                }
                nLocal12 = pArg2->n04 & 7;
                if (nLocal12 > 0)
                {
                    int nLocal14 = ((Object_14327A4A0_4*)nLocal10)->n00;
                    for (; nLocal12 > 0; --nLocal12)
                    {
                        ((unsigned char*)((void*)nLocal11))[0] = (unsigned char)((nLocal14 & 128) >> 7);
                        nLocal14 <<= 1;
                        ++nLocal11;
                    }
                }
                pLocal7 = &((char*)pLocal7)[pArg2->n08];
                pLocal8 = &((char*)pLocal8)[pArg3->n08];
            }
            break;
        }
        case 2:
        case 5:
        case 6:
        {
            unsigned int nLocal15 = pArg2->n04;
            pArg3->n18 = 256;
            unsigned int nLocal16 = pArg2->n00;
            for (; nLocal16 > 0; --nLocal16)
            {
                memcpy(pLocal8, pLocal7, (unsigned long long)nLocal15);
                pLocal7 = &((char*)pLocal7)[pArg2->n08];
                pLocal8 = &((char*)pLocal8)[pArg3->n08];
            }
            break;
        }
        case 3:
        {
            pArg3->n18 = 4;
            unsigned int nLocal17 = pArg2->n00;
            for (; nLocal17 > 0; --nLocal17)
            {
                unsigned long long nLocal18 = (unsigned long long)pLocal7;
                unsigned long long nLocal19 = (unsigned long long)pLocal8;
                unsigned int nLocal20 = pArg2->n04 >> 2;
                for (; nLocal20 > 0; --nLocal20)
                {
                    int nLocal21 = ((unsigned char*)((void*)nLocal18))[0];
                    ((unsigned char*)((void*)nLocal19))[0] = (unsigned char)((nLocal21 & 192) >> 6);
                    ((unsigned char*)((void*)nLocal19))[1] = (unsigned char)((nLocal21 & 48) >> 4);
                    ((unsigned char*)((void*)nLocal19))[2] = (unsigned char)((nLocal21 & 12) >> 2);
                    ((unsigned char*)((void*)nLocal19))[3] = (unsigned char)(nLocal21 & 3);
                    ++nLocal18;
                    nLocal19 += 4;
                }
                nLocal20 = pArg2->n04 & 3;
                if (nLocal20 > 0)
                {
                    int nLocal22 = ((unsigned char*)((void*)nLocal18))[0];
                    for (; nLocal20 > 0; --nLocal20)
                    {
                        ((unsigned char*)((void*)nLocal19))[0] = (unsigned char)((nLocal22 & 192) >> 6);
                        nLocal22 <<= 2;
                        ++nLocal19;
                    }
                }
                pLocal7 = &((char*)pLocal7)[pArg2->n08];
                pLocal8 = &((char*)pLocal8)[pArg3->n08];
            }
            break;
        }
        case 4:
        {
            pArg3->n18 = 16;
            unsigned int nLocal23 = pArg2->n00;
            for (; nLocal23 > 0; --nLocal23)
            {
                unsigned long long nLocal24 = (unsigned long long)pLocal7;
                Object_14327A4A0_6* pLocal25 = (Object_14327A4A0_6*)pLocal8;
                unsigned int nLocal26 = pArg2->n04 >> 1;
                for (; nLocal26 > 0; --nLocal26)
                {
                    int nLocal27 = ((unsigned char*)((void*)nLocal24))[0];
                    ((unsigned char*)pLocal25)[0] = (unsigned char)((nLocal27 & 240) >> 4);
                    ((unsigned char*)pLocal25)[1] = (unsigned char)(nLocal27 & 15);
                    ++nLocal24;
                    pLocal25 = (Object_14327A4A0_6*)(&pLocal25->n02);
                }
                if (pArg2->n04 & 1)
                {
                    ((unsigned char*)pLocal25)[0] = (unsigned char)((((unsigned char*)((void*)nLocal24))[0] & 240) >> 4);
                }
                pLocal7 = &((char*)pLocal7)[pArg2->n08];
                pLocal8 = &((char*)pLocal8)[pArg3->n08];
            }
            break;
        }
        case 7:
        {
            pArg3->n18 = 256;
            unsigned int nLocal28 = pArg2->n00;
            for (; nLocal28 > 0; --nLocal28)
            {
                Object_14327A4A0_7* pLocal29 = (Object_14327A4A0_7*)pLocal7;
                unsigned long long nLocal30 = (unsigned long long)pLocal8;
                unsigned int nLocal31 = pArg2->n04;
                for (; nLocal31 > 0; --nLocal31)
                {
                    ((unsigned char*)((void*)nLocal30))[0] = sub_000000014327B720((unsigned char*)pLocal29);
                    pLocal29 = (Object_14327A4A0_7*)(&pLocal29->n04);
                    ++nLocal30;
                }
                pLocal7 = &((char*)pLocal7)[pArg2->n08];
                pLocal8 = &((char*)pLocal8)[pArg3->n08];
            }
        }
        }
        return nLocal1;
    }
    }
}
