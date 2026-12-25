// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_141A15C20;
struct Object_141A16270;
struct Tag;
struct Object_141A17420;
struct Object_141A17420_1;
struct Object_141A17420_2;
struct Object_141A17420_3;
struct Object_141A17420_4;
struct Object_141A17420_5;
struct Object_141A17420_6;
struct Object_141A17420_7;
struct Object_141A17420_8;
struct Object_141A17420_9;
struct Object_141A17420_10;
struct Object_141A17420_11;
struct Object_141A17420_12;
struct Object_141A17420_13;
struct Object_141A17420_14;
struct Object_141A17420_15;
struct Object_141A17420_16;
struct Object_141A17420_17;
struct Object_141A17420_18;
struct Object_141A17420_19;
struct Object_141A17420_20;
struct Object_141A17420_21;
struct Tag;
struct Object_141A17420
{
    Object_141A17420_2* p00;            // 0x00
};
struct Object_141A17420_1
{
    void* p00;                          // 0x00
    long long n08;                      // 0x08
    void* p10;                          // 0x10
    unsigned short n18;                 // 0x18
    unsigned char n1A;                  // 0x1A
    char _unk0x1B[0x5];
    void* p20;                          // 0x20
    int n28;                            // 0x28
};
struct Object_141A17420_2
{
    void* p00;                          // 0x00
};
struct Object_141A17420_3
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_141A17420_4
{
    long long _unk0x00[2];
};
struct Object_141A17420_5
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_141A17420_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_141A17420_7
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141A17420_8
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_141A17420_9
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_141A17420_10
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_141A17420_11
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_141A17420_12
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141A17420_13
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_141A17420_14
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_141A17420_15
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_141A17420_16
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141A17420_17
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_141A17420_18
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_141A17420_19
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_141A17420_20
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_141A17420_21
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Interface_141A17420
{
    virtual int vf0(void*, int, void*);
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
void* sub_0000000141A15C20(void*, long long, Object_141A15C20*);   // 0x0000000141A15C20
int sub_0000000141A16270(Object_141A16270*, long long, long long, long long*);   // 0x0000000141A16270
void* operator new[](unsigned long long, const Tag&);   // 0x00000001437D5890
// iblis: differs the operator itself, for new T[n]
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A17420
int sub_0000000141A17420(Object_141A17420_1* pArg1, Object_141A17420* pArg2)
{
    if (!pArg2)
    {
        return -1;
    }
    if (!pArg2->p00)
    {
        return -1;
    }
    (long long)pArg1->p00 >= 0 || (_wassert(L"m_start >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1DD7), 0);
    pArg1->n08 >= 0 || (_wassert(L"m_size >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1DD8), 0);
    (long long)pArg1->p10 <= 0 || (_wassert(L"m_track <= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1DD9), 0);
    !pArg1->p20 || (_wassert(L"m_frames == NULL", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1DDA), 0);
    pArg1->n28 <= 0 || (_wassert(L"m_frame_count <= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1DDB), 0);
    long long nLocal1 = (long long)pArg1->p00;
    long long nLocal2 = (long long)pArg1->p00 + pArg1->n08;
    void* pLocal3 = pArg2->p00->p00;
    int nLocal4;
    pArg1->p10 = sub_0000000141A15C20(pLocal3, nLocal1, (Object_141A15C20*)(&nLocal4));
    if ((long long)pArg1->p10 <= 0)
    {
        return -2;
    }
    if ((long long)(nLocal1 + (long long)nLocal4) > nLocal2)
    {
        return -2;
    }
    nLocal1 += (long long)nLocal4;
    if (nLocal2 - nLocal1 < 2)
    {
        return -2;
    }
    long long nLocal6;
    int nLocal5 = sub_0000000141A16270((Object_141A16270*)pLocal3, nLocal1, 2, &nLocal6);
    if (nLocal5)
    {
        return -2;
    }
    if (nLocal6 < -0x8000)
    {
        return -2;
    }
    if (nLocal6 > 0x7FFF)
    {
        return -2;
    }
    pArg1->n18 = *(unsigned short*)((char*)&nLocal6 + 0);
    nLocal1 += 2;
    if (nLocal2 - nLocal1 <= 0)
    {
        return -2;
    }
    nLocal5 = ((Interface_141A17420*)pLocal3)->vf0((void*)nLocal1, 1, &pArg1->n1A);
    if (nLocal5)
    {
        return -2;
    }
    int nLocal7 = (pArg1->n1A & 6) >> 1;
    ++nLocal1;
    if (!nLocal7)
    {
        if (nLocal1 > nLocal2)
        {
            return -2;
        }
        pArg1->n28 = 1;
        pArg1->p20 = new (*(const Tag*)g_00000001483CA1F1) __m128[(long long)pArg1->n28];
        if (!pArg1->p20)
        {
            return -1;
        }
        Object_141A17420_5* pLocal8 = (Object_141A17420_5*)(&((Object_141A17420_4*)pArg1->p20)[0]);
        pLocal8->p00 = (void*)nLocal1;
        long long nLocal9 = nLocal2 - nLocal1;
        if (nLocal9 > 0x7FFFFFFF || nLocal9 <= 0)
        {
            return -2;
        }
        pLocal8->n08 = *(int*)((char*)&nLocal9 + 0);
        return 0;
    }
    if (nLocal1 >= nLocal2)
    {
        return -2;
    }
    unsigned char nLocal10;
    nLocal5 = ((Interface_141A17420*)pLocal3)->vf0((void*)nLocal1, 1, &nLocal10);
    if (nLocal5)
    {
        return -2;
    }
    ++nLocal1;
    if (nLocal1 > nLocal2)
    {
        return -2;
    }
    pArg1->n28 = nLocal10 + 1;
    pArg1->p20 = new (*(const Tag*)g_00000001483CA1F1) __m128[(long long)pArg1->n28];
    if (!pArg1->p20)
    {
        return -1;
    }
    if (!pArg1->p20)
    {
        return -2;
    }
    if (nLocal7 == 1)
    {
        Object_141A17420_7* pLocal11 = (Object_141A17420_7*)pArg1->p20;
        void* pLocal12 = &((Object_141A17420_6*)pLocal11)[pArg1->n28].n00;
        void* pLocal13 = 0;
        int nLocal14 = pArg1->n28;
        while (nLocal14 > 1)
        {
            int nLocal15 = 0;
            for (;;)
            {
                if (nLocal1 >= nLocal2)
                {
                    return -2;
                }
                unsigned char nLocal16;
                nLocal5 = ((Interface_141A17420*)pLocal3)->vf0((void*)nLocal1, 1, &nLocal16);
                if (nLocal5)
                {
                    return -2;
                }
                ++nLocal1;
                nLocal15 += nLocal16;
                if (nLocal16 < 255)
                {
                    break;
                }
            }
            void* pLocal17 = pLocal11;
            pLocal11 = (Object_141A17420_7*)(&pLocal11->n10);
            Object_141A17420_8* pLocal18 = (Object_141A17420_8*)pLocal17;
            pLocal11 < pLocal12 || (_wassert(L"pf < pf_end", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1E5A), 0);
            if (pLocal11 >= pLocal12)
            {
                return -2;
            }
            pLocal18->p00 = 0;
            if (nLocal15 <= 0)
            {
                return -2;
            }
            pLocal18->n08 = nLocal15;
            pLocal13 = &((char*)pLocal13)[nLocal15];
            --nLocal14;
        }
        if (pLocal11 >= pLocal12 || nLocal1 > nLocal2)
        {
            return -2;
        }
        void* pLocal19 = pLocal11;
        pLocal11 = (Object_141A17420_7*)(&pLocal11->n10);
        Object_141A17420_9* pLocal20 = (Object_141A17420_9*)pLocal19;
        if (pLocal11 != pLocal12)
        {
            return -2;
        }
        pLocal20->p00 = 0;
        long long nLocal21 = nLocal2 - nLocal1;
        if (nLocal21 < (long long)pLocal13)
        {
            return -2;
        }
        long long nLocal22 = nLocal21 - (long long)pLocal13;
        if (nLocal22 > 0x7FFFFFFF || nLocal22 <= 0)
        {
            return -2;
        }
        pLocal20->n08 = *(int*)((char*)&nLocal22 + 0);
        pLocal11 = (Object_141A17420_7*)pArg1->p20;
        while (pLocal11 != pLocal12)
        {
            void* pLocal23 = pLocal11;
            pLocal11 = (Object_141A17420_7*)(&pLocal11->n10);
            Object_141A17420_10* pLocal24 = (Object_141A17420_10*)pLocal23;
            (long long)(nLocal1 + (long long)pLocal24->n08) <= nLocal2 || (_wassert(L"(pos + f.len) <= stop", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1E84), 0);
            if ((long long)(nLocal1 + (long long)pLocal24->n08) > nLocal2)
            {
                return -2;
            }
            pLocal24->p00 = (void*)nLocal1;
            nLocal1 += (long long)pLocal24->n08;
        }
        nLocal1 == nLocal2 || (_wassert(L"pos == stop", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1E8D), 0);
        if (nLocal1 != nLocal2)
        {
            return -2;
        }
    }
    else
    {
        if (nLocal7 == 2)
        {
            if (nLocal1 >= nLocal2)
            {
                return -2;
            }
            long long nLocal25 = nLocal2 - nLocal1;
            if (nLocal25 % (long long)pArg1->n28)
            {
                return -2;
            }
            long long nLocal26 = nLocal25 / (long long)pArg1->n28;
            if (nLocal26 > 0x7FFFFFFF || nLocal26 <= 0)
            {
                return -2;
            }
            Object_141A17420_12* pLocal27 = (Object_141A17420_12*)pArg1->p20;
            void* pLocal28 = &((Object_141A17420_11*)pLocal27)[pArg1->n28].n00;
            while (pLocal27 != pLocal28)
            {
                nLocal1 + nLocal26 <= nLocal2 || (_wassert(L"(pos + frame_size) <= stop", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1EA3), 0);
                if (nLocal1 + nLocal26 > nLocal2)
                {
                    return -2;
                }
                void* pLocal29 = pLocal27;
                pLocal27 = (Object_141A17420_12*)(&pLocal27->n10);
                Object_141A17420_13* pLocal30 = (Object_141A17420_13*)pLocal29;
                pLocal30->p00 = (void*)nLocal1;
                pLocal30->n08 = *(int*)((char*)&nLocal26 + 0);
                nLocal1 += nLocal26;
            }
            nLocal1 == nLocal2 || (_wassert(L"pos == stop", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1EAF), 0);
            if (nLocal1 != nLocal2)
            {
                return -2;
            }
        }
        else
        {
            nLocal7 == 3 || (_wassert(L"lacing == 3", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1EB4), 0);
            if (nLocal1 >= nLocal2)
            {
                return -2;
            }
            void* pLocal31 = 0;
            int nLocal32 = pArg1->n28;
            void* pLocal33 = sub_0000000141A15C20(pLocal3, nLocal1, (Object_141A15C20*)(&nLocal4));
            if ((long long)pLocal33 <= 0)
            {
                return -2;
            }
            if ((long long)pLocal33 > 0x7FFFFFFF)
            {
                return -2;
            }
            if ((long long)(nLocal1 + (long long)nLocal4) > nLocal2)
            {
                return -2;
            }
            nLocal1 += (long long)nLocal4;
            if (nLocal1 + (long long)pLocal33 > nLocal2)
            {
                return -2;
            }
            Object_141A17420_16* pLocal34 = (Object_141A17420_16*)pArg1->p20;
            void* pLocal35 = &((Object_141A17420_14*)pLocal34)[pArg1->n28].n00;
            Object_141A17420_15* pLocal36 = (Object_141A17420_15*)pLocal34;
            pLocal36->p00 = 0;
            pLocal36->n08 = *(int*)((char*)&pLocal33 + 0);
            pLocal31 = &((char*)pLocal31)[pLocal36->n08];
            --nLocal32;
            while (nLocal32 > 1)
            {
                if (nLocal1 >= nLocal2)
                {
                    return -2;
                }
                pLocal34 < pLocal35 || (_wassert(L"pf < pf_end", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1EDE), 0);
                if (pLocal34 >= pLocal35)
                {
                    return -2;
                }
                void* pLocal37 = pLocal34;
                pLocal34 = (Object_141A17420_16*)(&pLocal34->n10);
                Object_141A17420_17* pLocal38 = (Object_141A17420_17*)pLocal37;
                (void*)(long long)pLocal38->n08 == pLocal33 || (_wassert(L"prev.len == frame_size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1EE3), 0);
                if ((void*)(long long)pLocal38->n08 != pLocal33)
                {
                    return -2;
                }
                pLocal34 < pLocal35 || (_wassert(L"pf < pf_end", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1EE7), 0);
                if (pLocal34 >= pLocal35)
                {
                    return -2;
                }
                Object_141A17420_18* pLocal39 = (Object_141A17420_18*)pLocal34;
                pLocal39->p00 = 0;
                void* pLocal40 = sub_0000000141A15C20(pLocal3, nLocal1, (Object_141A15C20*)(&nLocal4));
                if ((long long)pLocal40 < 0)
                {
                    return -2;
                }
                if ((long long)(nLocal1 + (long long)nLocal4) > nLocal2)
                {
                    return -2;
                }
                nLocal1 += (long long)nLocal4;
                if (nLocal1 > nLocal2)
                {
                    return -2;
                }
                int nLocal41 = nLocal4 * 7 - 1;
                unsigned long long nLocal42 = (1ULL << nLocal41) - 1;
                unsigned long long nLocal43 = (unsigned long long)((char*)pLocal40 - nLocal42);
                pLocal33 = (char*)pLocal33 + nLocal43;
                if ((long long)pLocal33 <= 0)
                {
                    return -2;
                }
                if ((long long)pLocal33 > 0x7FFFFFFF)
                {
                    return -2;
                }
                pLocal39->n08 = *(int*)((char*)&pLocal33 + 0);
                if ((long long)pLocal31 > 0x7FFFFFFFFFFFFFFFLL - (long long)pLocal39->n08)
                {
                    return -2;
                }
                pLocal31 = &((char*)pLocal31)[pLocal39->n08];
                --nLocal32;
            }
            if (nLocal32 > 0)
            {
                if (nLocal1 > nLocal2 || pLocal34 >= pLocal35)
                {
                    return -2;
                }
                void* pLocal44 = pLocal34;
                pLocal34 = (Object_141A17420_16*)(&pLocal34->n10);
                Object_141A17420_19* pLocal45 = (Object_141A17420_19*)pLocal44;
                (void*)(long long)pLocal45->n08 == pLocal33 || (_wassert(L"prev.len == frame_size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1F17), 0);
                if ((void*)(long long)pLocal45->n08 != pLocal33)
                {
                    return -2;
                }
                if (pLocal34 >= pLocal35)
                {
                    return -2;
                }
                void* pLocal46 = pLocal34;
                pLocal34 = (Object_141A17420_16*)(&pLocal34->n10);
                Object_141A17420_20* pLocal47 = (Object_141A17420_20*)pLocal46;
                if (pLocal34 != pLocal35)
                {
                    return -2;
                }
                pLocal47->p00 = 0;
                long long nLocal48 = nLocal2 - nLocal1;
                if (nLocal48 < (long long)pLocal31)
                {
                    return -2;
                }
                pLocal33 = (void*)(nLocal48 - (long long)pLocal31);
                if ((long long)pLocal33 > 0x7FFFFFFF || (long long)pLocal33 <= 0)
                {
                    return -2;
                }
                pLocal47->n08 = *(int*)((char*)&pLocal33 + 0);
            }
            pLocal34 = (Object_141A17420_16*)pArg1->p20;
            while (pLocal34 != pLocal35)
            {
                void* pLocal49 = pLocal34;
                pLocal34 = (Object_141A17420_16*)(&pLocal34->n10);
                Object_141A17420_21* pLocal50 = (Object_141A17420_21*)pLocal49;
                if ((long long)(nLocal1 + (long long)pLocal50->n08) > nLocal2)
                {
                    return -2;
                }
                pLocal50->p00 = (void*)nLocal1;
                nLocal1 += (long long)pLocal50->n08;
            }
            if (nLocal1 != nLocal2)
            {
                return -2;
            }
        }
    }
    return 0;
}
