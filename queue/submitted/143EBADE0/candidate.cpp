// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143EBC1C0_1;
struct Object_143EBC800_1;
struct Object_143EBCFD0_1;
struct Object_143EBD4A0_1;
struct Object_143EBDAF0_1;
struct Object_143EBDF30_1;
struct Object_143EBE4D0_1;
struct Object_143EBEB10_1;
struct Object_143EBF2E0_1;
struct Object_143EBF720_1;
struct Object_143EBFCC0_1;
struct Object_143EBADE0;
struct Object_143EBADE0_1;
struct Object_143EBADE0_2;
struct Object_143EBADE0
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x14];
    char a20[1];
};
struct Object_143EBADE0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143EBADE0_2
{
    unsigned char n00;                  // 0x00
};

extern int g_000000014B83A670;   // 0x000000014B83A670
void* sub_0000000143EBBE20(char*, int);   // 0x0000000143EBBE20
void sub_0000000143EBBEC0(char*, long long, int, int);   // 0x0000000143EBBEC0
void sub_0000000143EBBFE0(char*, long long, int, int, int, int, int);   // 0x0000000143EBBFE0
void sub_0000000143EBC1C0(unsigned long long, Object_143EBC1C0_1*, int, int, void*, void*);   // 0x0000000143EBC1C0
void sub_0000000143EBC800(unsigned long long, Object_143EBC800_1*, int, int, int, int, int, void*, void*);   // 0x0000000143EBC800
void sub_0000000143EBCFD0(unsigned long long, Object_143EBCFD0_1*, int, int, void*, void*);   // 0x0000000143EBCFD0
void sub_0000000143EBD4A0(unsigned long long, Object_143EBD4A0_1*, int, int, int, int, int, void*, void*);   // 0x0000000143EBD4A0
void sub_0000000143EBDAF0(unsigned long long, Object_143EBDAF0_1*, int, int, void*);   // 0x0000000143EBDAF0
void sub_0000000143EBDF30(unsigned long long, Object_143EBDF30_1*, int, int, int, int, int, void*);   // 0x0000000143EBDF30
void sub_0000000143EBE4D0(unsigned long long, Object_143EBE4D0_1*, int, int, void*, void*);   // 0x0000000143EBE4D0
void sub_0000000143EBEB10(unsigned long long, Object_143EBEB10_1*, int, int, int, int, int, void*, void*);   // 0x0000000143EBEB10
void sub_0000000143EBF2E0(unsigned long long, Object_143EBF2E0_1*, int, int, void*);   // 0x0000000143EBF2E0
void sub_0000000143EBF720(unsigned long long, Object_143EBF720_1*, int, int, int, int, int, void*);   // 0x0000000143EBF720
void sub_0000000143EBFCC0(unsigned long long, Object_143EBFCC0_1*, int, int, void*);   // 0x0000000143EBFCC0
void sub_0000000143EC0280(void*, void*, int, int, int, int, int, void*);   // 0x0000000143EC0280
// iblis: differs the code passes 8 arguments

// 0x0000000143EBADE0
void sub_0000000143EBADE0(Object_143EBADE0* pCel, long long nArg2, int nArg3, int nArg4, int nArg5, unsigned int nArg6, int nArg7, int nArg8, void* pArg9, void* pArg10, void* pArg11)
{
    int nLocal1 = nArg3;
#line 1244 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\FastCmp.cpp"
    D2_ASSERT_TEXT(pCel, "pCel");
#line 1245 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\FastCmp.cpp"
    D2_ASSERT_TEXT(nArg6 >= pCel->n04, "dwStride >= pCel->dwWidth");
#line 1246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\FastCmp.cpp"
    D2_ASSERT_TEXT((unsigned int)(nArg7 + nArg8) <= pCel->n08, "nLinesToSkip + nLinesToDraw <= (int)pCel->dwHeight");
    unsigned long long nLocal2 = (unsigned long long)(&pCel->a20[0]);
    nLocal2 = (unsigned long long)sub_0000000143EBBE20((char*)nLocal2, nArg7);
    int nLocal3 = pCel->n00 & 1 ? (int)nArg6 : nArg6 * -1;
    if (g_000000014B83A670)
    {
        goto L_3EBB3D8;
    }
    int nLocal4 = (!nArg4 && !nArg5) || (nArg3 >= nArg4 && (int)(nArg3 + pCel->n04) < nArg5);
    if (pArg9)
    {
        if (pArg10)
        {
            if (nLocal4)
            {
                sub_0000000143EBC1C0(nLocal2, (Object_143EBC1C0_1*)nArg2, nArg8, nLocal3, pArg9, pArg10);
            }
            else
            {
                sub_0000000143EBC800(nLocal2, (Object_143EBC800_1*)nArg2, nArg8, nLocal3, nArg3, nArg4, nArg5, pArg9, pArg10);
            }
        }
        else
        {
            if (pArg11)
            {
                if (nLocal4)
                {
                    sub_0000000143EBCFD0(nLocal2, (Object_143EBCFD0_1*)nArg2, nArg8, nLocal3, pArg9, pArg11);
                }
                else
                {
                    sub_0000000143EBD4A0(nLocal2, (Object_143EBD4A0_1*)nArg2, nArg8, nLocal3, nArg3, nArg4, nArg5, pArg9, pArg11);
                }
            }
            else
            {
                if (nLocal4)
                {
                    sub_0000000143EBDAF0(nLocal2, (Object_143EBDAF0_1*)nArg2, nArg8, nLocal3, pArg9);
                }
                else
                {
                    sub_0000000143EBDF30(nLocal2, (Object_143EBDF30_1*)nArg2, nArg8, nLocal3, nArg3, nArg4, nArg5, pArg9);
                }
            }
        }
    }
    else
    {
        if (pArg11)
        {
            if (pArg10)
            {
                if (nLocal4)
                {
                    sub_0000000143EBE4D0(nLocal2, (Object_143EBE4D0_1*)nArg2, nArg8, nLocal3, pArg11, pArg10);
                }
                else
                {
                    sub_0000000143EBEB10(nLocal2, (Object_143EBEB10_1*)nArg2, nArg8, nLocal3, nArg3, nArg4, nArg5, pArg11, pArg10);
                }
            }
            else
            {
                if (nLocal4)
                {
                    sub_0000000143EBF2E0(nLocal2, (Object_143EBF2E0_1*)nArg2, nArg8, nLocal3, pArg11);
                }
                else
                {
                    sub_0000000143EBF720(nLocal2, (Object_143EBF720_1*)nArg2, nArg8, nLocal3, nArg3, nArg4, nArg5, pArg11);
                }
            }
        }
        else
        {
            if (pArg10)
            {
                if (nLocal4)
                {
                    sub_0000000143EBFCC0(nLocal2, (Object_143EBFCC0_1*)nArg2, nArg8, nLocal3, pArg10);
                }
                else
                {
                    sub_0000000143EC0280((void*)nLocal2, (void*)nArg2, nArg8, nLocal3, nArg3, nArg4, nArg5, pArg10);
                }
            }
            else
            {
                if (nLocal4)
                {
                    sub_0000000143EBBEC0((char*)nLocal2, nArg2, nArg8, nLocal3);
                }
                else
                {
                    sub_0000000143EBBFE0((char*)nLocal2, nArg2, nArg8, nLocal3, nArg3, nArg4, nArg5);
                }
            }
        }
    }
    return;
L_3EBB3D8:;
    void* pLocal5 = (void*)(nArg2 + (long long)nLocal3);
    for (;;)
    {
        char nLocal7;
        unsigned char nLocal6;
        while ((nLocal6 = ((Object_143EBADE0_1*)nLocal2)->n00, ++nLocal2, nLocal7 = (char)nLocal6, nLocal7 < 0))
        {
            nLocal7 = (char)(nLocal7 & 0xFFFFFF7F);
            if (!nLocal7)
            {
                nArg3 = nLocal1;
                nArg2 = (long long)pLocal5;
                pLocal5 = &((char*)pLocal5)[nLocal3];
                --nArg8;
                if (!nArg8)
                {
                    return;
                }
                continue;
            }
            nArg3 += nLocal7;
            nArg2 += (long long)nLocal7;
        }
        void* pLocal8 = (void*)(nLocal2 + (long long)nLocal7);
        void* pLocal9 = (void*)(nArg2 + (long long)nLocal7);
        int nLocal10 = nLocal7;
        if (nArg4 || nArg5)
        {
            int nLocal11 = nArg4 - nArg3;
            nLocal11 = nLocal11 > 0 ? nLocal11 : 0;
            nLocal10 = nArg5 - nArg3;
            nLocal10 = (nLocal10 > 0 ? nLocal10 : 0) < nLocal7 ? (nLocal10 > 0 ? nLocal10 : 0) : nLocal7;
            nLocal10 = nLocal10 - nLocal11 > 0 ? nLocal10 - nLocal11 : 0;
            if (nLocal10)
            {
                nArg2 += (long long)nLocal11;
                nLocal2 += (long long)nLocal11;
            }
        }
        void* pLocal12 = (void*)(nLocal2 + (long long)nLocal10);
        if (pArg9)
        {
            if (pArg10)
            {
                while ((void*)nLocal2 < pLocal12)
                {
                    unsigned char nLocal13 = ((unsigned char*)pArg10)[(((Object_143EBADE0_2*)nArg2)->n00 << 8) + ((unsigned char*)pArg9)[(unsigned int)((Object_143EBADE0_1*)nLocal2)->n00]];
                    ++nLocal2;
                    ((Object_143EBADE0_2*)nArg2)->n00 = nLocal13;
                    ++nArg2;
                }
            }
            else
            {
                if (pArg11)
                {
                    while ((void*)nLocal2 < pLocal12)
                    {
                        unsigned char nLocal14 = ((unsigned char*)pArg9)[(unsigned int)((unsigned char*)pArg11)[(unsigned int)((Object_143EBADE0_1*)nLocal2)->n00]];
                        ++nLocal2;
                        ((Object_143EBADE0_2*)nArg2)->n00 = nLocal14;
                        ++nArg2;
                    }
                }
                else
                {
                    while ((void*)nLocal2 < pLocal12)
                    {
                        unsigned char nLocal15 = ((unsigned char*)pArg9)[(unsigned int)((Object_143EBADE0_1*)nLocal2)->n00];
                        ++nLocal2;
                        ((Object_143EBADE0_2*)nArg2)->n00 = nLocal15;
                        ++nArg2;
                    }
                }
            }
        }
        else
        {
            if (pArg11)
            {
                if (pArg10)
                {
                    while ((void*)nLocal2 < pLocal12)
                    {
                        unsigned char nLocal16 = ((unsigned char*)pArg10)[(((Object_143EBADE0_2*)nArg2)->n00 << 8) + ((unsigned char*)pArg11)[(unsigned int)((Object_143EBADE0_1*)nLocal2)->n00]];
                        ++nLocal2;
                        ((Object_143EBADE0_2*)nArg2)->n00 = nLocal16;
                        ++nArg2;
                    }
                }
                else
                {
                    while ((void*)nLocal2 < pLocal12)
                    {
                        unsigned char nLocal17 = ((unsigned char*)pArg11)[(unsigned int)((Object_143EBADE0_1*)nLocal2)->n00];
                        ++nLocal2;
                        ((Object_143EBADE0_2*)nArg2)->n00 = nLocal17;
                        ++nArg2;
                    }
                }
            }
            else
            {
                if (pArg10)
                {
                    while ((void*)nLocal2 < pLocal12)
                    {
                        unsigned char nLocal18 = ((unsigned char*)pArg10)[(((Object_143EBADE0_2*)nArg2)->n00 << 8) + ((Object_143EBADE0_1*)nLocal2)->n00];
                        ++nLocal2;
                        ((Object_143EBADE0_2*)nArg2)->n00 = nLocal18;
                        ++nArg2;
                    }
                }
                else
                {
                    while ((void*)nLocal2 < pLocal12)
                    {
                        unsigned char nLocal19 = ((Object_143EBADE0_1*)nLocal2)->n00;
                        ++nLocal2;
                        ((Object_143EBADE0_2*)nArg2)->n00 = nLocal19;
                        ++nArg2;
                    }
                }
            }
        }
        nArg3 += nLocal7;
        nLocal2 = (unsigned long long)pLocal8;
        nArg2 = (long long)pLocal9;
    }
}
