// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14378B1E0;
struct Object_14378B1E0_1;
struct Object_14378B1E0_2;
struct Object_14378B1E0_3;
struct Object_14378B1E0_5;
struct Object_14378B1E0_6;
struct Object_143785240;
struct Object_143785240_1;
struct Object_143785240_2;
struct Object_143785240_3;
struct Object_143785240_4;
struct Object_143785240_5;
struct Object_143785240_6;
struct Object_143785240
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned short n28;                 // 0x28
    char _unk0x2A[0x2];
    int n2C;                            // 0x2C
    char _unk0x30[0x4];
    unsigned char n34;                  // 0x34
};
struct Object_143785240_5
{
    char _unk0x00[2];
};
struct Object_143785240_1
{
    unsigned short n00;                 // 0x00
    Object_143785240_5 a02[1];
};
struct Object_143785240_2
{
    unsigned short n00;                 // 0x00
};
struct Object_143785240_3
{
    unsigned short n00;                 // 0x00
};
struct Object_143785240_4
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_143785240_6
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Interface_143785240
{
    virtual void vf0(void*, void*);
    virtual void vf1(unsigned short, void*);
};

int sub_000000014375A530(void**, void*, void*, void*, void*);   // 0x000000014375A530
// iblis: differs the caller passes 5 arguments
void sub_0000000143782DB0(int, void*, void**);   // 0x0000000143782DB0
void sub_0000000143782F00(int, void*, void*, void*);   // 0x0000000143782F00
bool sub_000000014378B1E0(Object_14378B1E0_3*, Object_14378B1E0_2*, unsigned short, int, Object_14378B1E0*, Object_14378B1E0_5*, Object_14378B1E0_1*, void*, Object_14378B1E0_6*);   // 0x000000014378B1E0
int sub_00000001437C0B90(double, void*, int);   // 0x00000001437C0B90
// iblis: differs the types here are placeholders, and the code is the same
extern "C" double log10(double);
extern "C" double floor(double);
extern "C" double frexp(double, int*);

// 0x0000000143785240
void sub_0000000143785240(Object_143785240* pArg1, void* pArg2, void* pArg3)
{
    unsigned short aLocal2[32];
    Object_143785240_1* pLocal1 = (Object_143785240_1*)(&aLocal2[31]);
    aLocal2[31] = 0;
    int nLocal3 = pArg1->n20 == -1 ? 0 : pArg1->n20;
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = 0;
    int nLocal8 = 0;
    int nLocal9 = 0;
    int nLocal10 = 0;
    unsigned short nLocal11 = 0;
    unsigned short nLocal12 = 32;
    unsigned short nLocal13 = 32;
    unsigned short nLocal14 = (unsigned short)(pArg1->n28 & 32);
    unsigned char nLocal15 = 0;
    unsigned char nLocal16 = 0;
    unsigned char nLocal17 = 0;
    unsigned char nLocal18 = 0;
    nLocal11 = (unsigned short)(pArg1->n28 | 32);
    switch ((int)pArg1->n28)
    {
    case 99:
        ((Interface_143785240*)pArg3)->vf1((unsigned short)(char)(*(unsigned char*)&pArg2), (void*)1);
        return;
    case 67:
        ((Interface_143785240*)pArg3)->vf1((unsigned short)(*(unsigned short*)&pArg2 <= 255 ? (char)(*(unsigned char*)&pArg2) : 42), (void*)1);
        return;
    case 100:
        int nLocal20;
    case 105:
    {
        nLocal15 = 1;
            unsigned long long nLocal19;
        sub_0000000143782F00(pArg1->n2C, pArg2, &nLocal19, &nLocal16);
        nLocal20 = pArg1->n24 == -1 ? 1 : pArg1->n24;
        if (nLocal20 >= 64)
        {
            nLocal10 = (int)((long long)nLocal20 - 63);
            nLocal3 -= nLocal10;
            nLocal20 = 63;
        }
        while (nLocal19 || nLocal20)
        {
            pLocal1 = (Object_143785240_1*)((char*)pLocal1 - 2);
            pLocal1->n00 = (unsigned short)((char)(unsigned char)(nLocal19 % 10) | 48);
            if (nLocal20)
            {
                --nLocal20;
            }
            nLocal19 = nLocal19 / 10;
        }
        if (pArg1->n34 & 4 && !(pArg1->n34 & 1))
        {
            nLocal12 = 48;
        }
        nLocal4 = (int)((long long)((char*)(&aLocal2[31]) - (char*)pLocal1) >> 1);
        break;
    }
    case 111:
    case 117:
    {
            unsigned long long nLocal21;
        sub_0000000143782DB0(pArg1->n2C, pArg2, (void**)(&nLocal21));
        nLocal20 = pArg1->n24 == -1 ? 1 : pArg1->n24;
        if (nLocal20 >= 64)
        {
            nLocal10 = (int)((long long)nLocal20 - 63);
            nLocal3 -= nLocal10;
            nLocal20 = 63;
        }
        void* pLocal22 = (void*)(long long)(pArg1->n28 == 117 ? 10 : 8);
        while (nLocal21 || nLocal20)
        {
            pLocal1 = (Object_143785240_1*)((char*)pLocal1 - 2);
            pLocal1->n00 = (unsigned short)((char)(unsigned char)(nLocal21 % (unsigned long long)pLocal22) | 48);
            if (nLocal20)
            {
                --nLocal20;
            }
            nLocal21 = nLocal21 / (unsigned long long)pLocal22;
        }
        if (pArg1->n34 & 4 && !(pArg1->n34 & 1))
        {
            nLocal12 = 48;
        }
        nLocal4 = (int)((long long)((char*)(&aLocal2[31]) - (char*)pLocal1) >> 1);
        break;
    }
    case 80:
    case 88:
    case 112:
    case 120:
    {
            unsigned long long nLocal23;
        sub_0000000143782DB0(pArg1->n2C, pArg2, (void**)(&nLocal23));
        if ((pArg1->n28 == 112 || pArg1->n28 == 80) && pArg1->n20 == -1)
        {
            nLocal3 = 16;
            pArg1->n34 = (unsigned char)(pArg1->n34 | 4);
        }
        nLocal20 = pArg1->n24 == -1 ? 1 : pArg1->n24;
        if (nLocal20 >= 64)
        {
            nLocal10 = (int)((long long)nLocal20 - 63);
            nLocal3 -= nLocal10;
            nLocal20 = 63;
        }
        while (nLocal23 || nLocal20)
        {
            unsigned short nLocal24 = (unsigned short)(nLocal23 & 15);
            if (nLocal24 < 10)
            {
                nLocal24 = (unsigned short)(nLocal24 | 48);
            }
            else
            {
                nLocal24 = (unsigned short)(nLocal24 + 55 | nLocal14);
            }
            pLocal1 = (Object_143785240_1*)((char*)pLocal1 - 2);
            pLocal1->n00 = nLocal24;
            if (nLocal20)
            {
                --nLocal20;
            }
            nLocal23 = nLocal23 >> 4;
        }
        if (pArg1->n34 & 16)
        {
            nLocal18 = 1;
        }
        if (pArg1->n34 & 4 && !(pArg1->n34 & 1))
        {
            nLocal12 = 48;
        }
        nLocal4 = (int)((long long)((char*)(&aLocal2[31]) - (char*)pLocal1) >> 1);
        break;
    }
    case 69:
    case 70:
    case 71:
    case 101:
    case 102:
    case 103:
    {
        double fLocal25 = *(double*)&pArg2;
        if (sub_000000014378B1E0((Object_14378B1E0_3*)(&fLocal25), (Object_14378B1E0_2*)pArg1, nLocal14, 6, (Object_14378B1E0*)(&nLocal15), (Object_14378B1E0_5*)(&nLocal16), (Object_14378B1E0_1*)(&nLocal20), &pLocal1, (Object_14378B1E0_6*)(&nLocal4)))
        {
            nLocal11 = 102;
            break;
        }
        nLocal6 = fLocal25 != 0.0 ? (int)floor(log10(fLocal25)) : 0;
        bool nLocal26 = (pArg1->n34 & 16) != 0;
        bool nLocal27 = 1;
        int nLocal28 = nLocal20;
        if (nLocal11 == 103)
        {
            if (!nLocal20)
            {
                nLocal20 = 1;
            }
            nLocal28 = nLocal20;
            if (nLocal6 < -4 || nLocal6 >= nLocal20)
            {
                nLocal11 = 101;
                --nLocal20;
            }
            else
            {
                nLocal20 -= nLocal6 + 1;
            }
            nLocal27 = (pArg1->n34 & 16) != 0;
        }
        int nLocal29 = nLocal20 + 1;
        if (nLocal11 != 101)
        {
            nLocal29 += nLocal6;
        }
        if (nLocal29 > 17)
        {
            nLocal29 = 17;
        }
        int nLocal30 = nLocal6;
            unsigned long long nLocal31;
        nLocal6 = sub_00000001437C0B90(fLocal25, &nLocal31, nLocal29);
        if (nLocal6 != nLocal30 && (pArg1->n28 | 32) == 103)
        {
            if (nLocal11 == 101)
            {
                if ((nLocal6 == -4 && nLocal30 == -5) || (nLocal6 >= nLocal20 && nLocal30 < nLocal20))
                {
                    nLocal11 = 102;
                }
            }
            else
            {
                if (nLocal6 < -4 || nLocal6 >= nLocal28)
                {
                    nLocal11 = 101;
                    nLocal20 = nLocal28 - 1;
                }
            }
        }
        do
        {
            pLocal1 = (Object_143785240_1*)((char*)pLocal1 - 2);
            pLocal1->n00 = (unsigned short)((char)(unsigned char)(nLocal31 % 10) | 48);
            nLocal31 = nLocal31 / 10;
        } while (nLocal31);
        nLocal4 = (int)((long long)((char*)(&aLocal2[31]) - (char*)pLocal1) >> 1);
        if (nLocal4 < nLocal29)
        {
            nLocal29 = nLocal4;
        }
        else
        {
            if (nLocal4 > nLocal29)
            {
                nLocal6 += nLocal4 - nLocal29;
                nLocal29 = nLocal4;
            }
        }
        int nLocal32 = nLocal29 - 1;
        if (nLocal11 == 101)
        {
            if (nLocal20 || nLocal26)
            {
                nLocal7 = 1;
                nLocal8 = 0;
                ++nLocal5;
            }
            if (nLocal20 > nLocal29 - 1)
            {
                nLocal9 = nLocal20 - (nLocal29 - 1);
                nLocal5 += nLocal9;
            }
        }
        else
        {
            nLocal32 -= nLocal6;
            if (!nLocal27 && nLocal32 < 0)
            {
                nLocal9 = -nLocal32;
            }
            else
            {
                if (nLocal27 && nLocal20 > nLocal32)
                {
                    nLocal9 = nLocal20 - (nLocal11 == 103 ? nLocal29 : nLocal32);
                }
            }
            nLocal5 += nLocal9;
            bool nLocal33 = !nLocal26 && nLocal29 > nLocal6 + 1;
            if (nLocal11 == 103)
            {
                nLocal33 = 0;
                Object_143785240_2* pLocal34 = (Object_143785240_2*)(&aLocal2[30]);
                int nLocal35 = nLocal32;
                for (; nLocal35; --nLocal35)
                {
                    if (pLocal34->n00 != 48)
                    {
                        nLocal33 = 1;
                        break;
                    }
                    if (!nLocal27)
                    {
                        pLocal34->n00 = 0;
                        pLocal34 = (Object_143785240_2*)((char*)pLocal34 - 2);
                        --nLocal4;
                    }
                }
                nLocal29 = nLocal4;
            }
            if (nLocal26 || (nLocal27 && pArg1->n24) || (!nLocal27 && nLocal33))
            {
                ++nLocal5;
                if (nLocal6 < 0)
                {
                    nLocal7 = 2;
                    nLocal10 = -nLocal6;
                    nLocal5 += nLocal10;
                }
                else
                {
                    if (nLocal6 > nLocal29 - 1)
                    {
                        nLocal7 = 3;
                        nLocal8 = nLocal6 - nLocal29 + 1;
                    }
                    else
                    {
                        nLocal7 = 1;
                        nLocal8 = nLocal6;
                    }
                }
            }
        }
        if (!nLocal27 && (nLocal7 == 1 || nLocal7 == 2))
        {
            Object_143785240_3* pLocal36 = (Object_143785240_3*)(&aLocal2[30]);
            void* pLocal37 = &aLocal2[31];
            pLocal37 = (char*)pLocal37 - ((long long)nLocal29 << 1);
            if (nLocal7 == 1)
            {
                pLocal37 = (short*)pLocal37 + nLocal8;
            }
            while (nLocal4 && pLocal36->n00 == 48 && pLocal36 >= pLocal37)
            {
                pLocal36->n00 = 0;
                pLocal36 = (Object_143785240_3*)((char*)pLocal36 - 2);
                --nLocal4;
            }
            nLocal29 = nLocal4;
            if (nLocal29 == 1 && nLocal7 == 1 && !nLocal26)
            {
                nLocal7 = 0;
            }
        }
        if (pArg1->n34 & 4 && !(pArg1->n34 & 1))
        {
            nLocal12 = 48;
        }
        break;
    }
    case 65:
    case 97:
    {
        double fLocal38 = *(double*)&pArg2;
        if (sub_000000014378B1E0((Object_14378B1E0_3*)(&fLocal38), (Object_14378B1E0_2*)pArg1, nLocal14, 13, (Object_14378B1E0*)(&nLocal15), (Object_14378B1E0_5*)(&nLocal16), (Object_14378B1E0_1*)(&nLocal20), &pLocal1, (Object_14378B1E0_6*)(&nLocal4)))
        {
            break;
        }
        double fLocal39 = frexp(fLocal38, &nLocal6);
        double fLocal40 = fLocal39;
        if (fLocal38 != 0.0)
        {
            --nLocal6;
        }
        void* pLocal41 = (void*)((long long)(*(void**)&fLocal40) << 12);
        if (nLocal20)
        {
            unsigned long long nLocal42 = 0x8000000000000000ULL >> (nLocal20 << 2);
            pLocal41 = (char*)pLocal41 + nLocal42;
        }
        pLocal1 = (Object_143785240_1*)(&aLocal2[0]);
        pLocal1->n00 = 48;
        pLocal1 = (Object_143785240_1*)pLocal1->a02;
        pLocal1->n00 = (unsigned short)(nLocal14 | 88);
        pLocal1 = (Object_143785240_1*)pLocal1->a02;
        if (fLocal38 == 0.0)
        {
            pLocal1->n00 = 48;
            pLocal1 = (Object_143785240_1*)pLocal1->a02;
        }
        else
        {
            if (!nLocal20 && pLocal41 >= (void*)-0x8000000000000000LL)
            {
                pLocal1->n00 = 50;
                pLocal1 = (Object_143785240_1*)pLocal1->a02;
            }
            else
            {
                pLocal1->n00 = 49;
                pLocal1 = (Object_143785240_1*)pLocal1->a02;
            }
        }
        if (nLocal20)
        {
            pLocal1->n00 = 46;
            pLocal1 = (Object_143785240_1*)pLocal1->a02;
        }
            int nLocal43;
        while ((nLocal43 = nLocal20, --nLocal20, nLocal43))
        {
            unsigned short nLocal44 = (unsigned short)((unsigned long long)pLocal41 >> 60);
            if (nLocal44 < 10)
            {
                nLocal44 = (unsigned short)(nLocal44 | 48);
            }
            else
            {
                nLocal44 = (unsigned short)(nLocal44 + 55 | nLocal14);
            }
            pLocal1->n00 = nLocal44;
            pLocal1 = (Object_143785240_1*)pLocal1->a02;
            pLocal41 = (void*)((long long)pLocal41 << 4);
        }
        pLocal1->n00 = (unsigned short)(nLocal14 | 80);
        pLocal1 = (Object_143785240_1*)pLocal1->a02;
        if (nLocal6 < 0)
        {
            pLocal1->n00 = 45;
            pLocal1 = (Object_143785240_1*)pLocal1->a02;
            nLocal6 = -nLocal6;
        }
        else
        {
            pLocal1->n00 = 43;
            pLocal1 = (Object_143785240_1*)pLocal1->a02;
        }
        int nLocal45 = nLocal6;
            char nLocal46;
        if (nLocal45 >= 1000)
        {
            nLocal46 = (char)(nLocal6 / 1000);
            nLocal6 -= nLocal46 * 1000;
            pLocal1->n00 = (unsigned short)(nLocal46 | 48);
            pLocal1 = (Object_143785240_1*)pLocal1->a02;
        }
        if (nLocal45 >= 100)
        {
            nLocal46 = (char)(nLocal6 / 100);
            nLocal6 -= nLocal46 * 100;
            pLocal1->n00 = (unsigned short)(nLocal46 | 48);
            pLocal1 = (Object_143785240_1*)pLocal1->a02;
        }
        if (nLocal45 >= 10)
        {
            nLocal46 = (char)(nLocal6 / 10);
            nLocal6 -= nLocal46 * 10;
            pLocal1->n00 = (unsigned short)(nLocal46 | 48);
            pLocal1 = (Object_143785240_1*)pLocal1->a02;
        }
        pLocal1->n00 = (unsigned short)((char)(*(unsigned char*)((char*)&nLocal6 + 0)) | 48);
        pLocal1 = (Object_143785240_1*)pLocal1->a02;
        pLocal1->n00 = 0;
        nLocal4 = (int)((long long)((char*)pLocal1 - (char*)(&aLocal2[0])) >> 1);
        pLocal1 = (Object_143785240_1*)(&aLocal2[0]);
        break;
    }
    case 115:
    {
        if (pArg2)
        {
            pLocal1 = (Object_143785240_1*)pArg2;
            nLocal4 = 0;
            Object_143785240_4* pLocal47 = (Object_143785240_4*)pLocal1;
                int nLocal48;
            while ((nLocal48 = pLocal47->n00, pLocal47 = (Object_143785240_4*)(&pLocal47->n02), nLocal48))
            {
                ++nLocal4;
            }
        }
        else
        {
            nLocal4 = sub_000000014375A530((void**)(&pLocal1), (void*)"(null)", (void*)L"(null)", (void*)L"(null)", (void*)"(");
        }
        if (pArg1->n24 != -1 && nLocal4 > pArg1->n24)
        {
            nLocal4 = pArg1->n24;
        }
        break;
    }
    default:
        ((Interface_143785240*)pArg3)->vf1(pArg1->n28, (void*)1);
        return;
    }
    nLocal5 += nLocal4;
    if (nLocal11 == 101)
    {
        nLocal5 += nLocal6 > 99 ? 5 : 4;
    }
    char nLocal49 = 0;
    if (nLocal15)
    {
        if (nLocal16)
        {
            nLocal49 = 45;
        }
        else
        {
            if (pArg1->n34 & 2)
            {
                nLocal49 = 43;
            }
            else
            {
                if (pArg1->n34 & 8)
                {
                    nLocal49 = 32;
                }
            }
        }
        if (nLocal49)
        {
            ++nLocal5;
        }
    }
    if (nLocal49 && nLocal12 == 48)
    {
        ((Interface_143785240*)pArg3)->vf1((unsigned short)(long long)nLocal49, (void*)1);
    }
    if (nLocal18)
    {
        ((Interface_143785240*)pArg3)->vf1(48, (void*)1);
        ((Interface_143785240*)pArg3)->vf1((unsigned short)(unsigned short)(nLocal14 | 88), (void*)1);
    }
    if (!(pArg1->n34 & 1))
    {
        int nLocal50 = nLocal3 - nLocal5;
        if (nLocal50 > 0)
        {
            ((Interface_143785240*)pArg3)->vf1(nLocal12, (void*)(long long)nLocal50);
            nLocal3 -= nLocal50;
        }
    }
    if (nLocal49 && nLocal12 == 32)
    {
        ((Interface_143785240*)pArg3)->vf1((unsigned short)(long long)nLocal49, (void*)1);
    }
    if (nLocal10 > 0)
    {
        ((Interface_143785240*)pArg3)->vf1(48, (void*)1);
        if (nLocal7 == 2)
        {
            ((Interface_143785240*)pArg3)->vf1(46, (void*)1);
        }
        ((Interface_143785240*)pArg3)->vf1(48, (void*)(long long)(nLocal10 - 1));
    }
    if (!nLocal17)
    {
        if (nLocal7 != 1)
        {
            ((Interface_143785240*)pArg3)->vf0(pLocal1, (void*)(long long)nLocal4);
        }
        else
        {
            ((Interface_143785240*)pArg3)->vf0(pLocal1, (void*)(long long)(nLocal8 + 1));
            ((Interface_143785240*)pArg3)->vf1(46, (void*)1);
            ((Interface_143785240*)pArg3)->vf0(&pLocal1->a02[nLocal8], (void*)(long long)(nLocal4 - nLocal8 - 1));
        }
    }
    else
    {
        Object_143785240_6* pLocal51 = (Object_143785240_6*)pLocal1;
        int nLocal52 = 0;
        for (; nLocal52 < nLocal4; ++nLocal52)
        {
            unsigned short nLocal53 = pLocal51->n00;
            pLocal51 = (Object_143785240_6*)(&pLocal51->n02);
            unsigned short nLocal54 = nLocal53;
            ((Interface_143785240*)pArg3)->vf1((unsigned short)(char)(nLocal54 <= 255 ? *(unsigned char*)((char*)&nLocal54 + 0) : (unsigned char)42), (void*)1);
        }
    }
    if (nLocal9 > 0)
    {
        int nLocal55 = nLocal7 == 3 ? nLocal8 : nLocal9;
        ((Interface_143785240*)pArg3)->vf1(48, (void*)(long long)nLocal55);
        if (nLocal7 == 3)
        {
            ((Interface_143785240*)pArg3)->vf1(46, (void*)1);
            ((Interface_143785240*)pArg3)->vf1(48, (void*)(long long)(nLocal9 - nLocal55));
        }
    }
    if (nLocal11 == 101)
    {
        unsigned short aLocal56[8];
        aLocal56[0] = (unsigned short)(nLocal14 | 69);
        if (nLocal6 < 0)
        {
            aLocal56[1] = 45;
            nLocal6 = -nLocal6;
        }
        else
        {
            aLocal56[1] = 43;
        }
        int nLocal57 = nLocal6 > 99 ? 5 : 4;
        if (nLocal57 == 5)
        {
            aLocal56[4] = (unsigned short)((char)(unsigned char)(nLocal6 % 10) | 48);
            nLocal6 = nLocal6 / 10;
        }
        aLocal56[3] = (unsigned short)((char)(unsigned char)(nLocal6 % 10) | 48);
        nLocal6 = nLocal6 / 10;
        aLocal56[2] = (unsigned short)((char)(unsigned char)(nLocal6 % 10) | 48);
        ((Interface_143785240*)pArg3)->vf0(aLocal56, (void*)(long long)nLocal57);
    }
    nLocal3 -= nLocal5;
    nLocal12 = 32;
    if (pArg1->n34 & 1 && nLocal3 > 0)
    {
        ((Interface_143785240*)pArg3)->vf1(nLocal12, (void*)(long long)nLocal3);
    }
}
