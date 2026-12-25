// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_143B95740;
struct Object_143B99F40;
struct stbi__context;
struct Object_143B95740
{
    bool ab00[1];                           // 0x00
    char _unk0x01;
    short _unk0x02;
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143B98930(void*);   // 0x0000000143B98930
int sub_0000000143B98A80(int, int, int, int);   // 0x0000000143B98A80
void* sub_0000000143B98BA0(int, int, int);   // 0x0000000143B98BA0
void* sub_0000000143B98BF0(int, int, int, int);   // 0x0000000143B98BF0
bool sub_0000000143B99D20(void*);   // 0x0000000143B99D20
void stbi__skip(stbi__context*, int);   // 0x0000000143B99E60
int sub_0000000143B99F40(Object_143B99F40*, long long, int);   // 0x0000000143B99F40
int stbi__get16le(stbi__context*);   // 0x0000000143B9A140
void* sub_0000000143B9A1F0(void*, int, int, int, int);   // 0x0000000143B9A1F0
int sub_0000000143BAA450(int, int, void*);   // 0x0000000143BAA450
void sub_0000000143BAA4F0(stbi__context*, unsigned char*);   // 0x0000000143BAA4F0

// 0x0000000143B95740
void* sub_0000000143B95740(stbi__context* pArg1, int* pArg2, int* pArg3, int* pArg4, int nArg5)
{
    int nLocal1 = sub_0000000143B99D20(pArg1);
    int nLocal2 = sub_0000000143B99D20(pArg1);
    int nLocal3 = sub_0000000143B99D20(pArg1);
    int nLocal4 = 0;
    int nLocal5 = stbi__get16le(pArg1);
    int nLocal6 = stbi__get16le(pArg1);
    int nLocal7 = sub_0000000143B99D20(pArg1);
    int nLocal8 = stbi__get16le(pArg1);
    int nLocal9 = stbi__get16le(pArg1);
    int nLocal10 = stbi__get16le(pArg1);
    int nLocal11 = stbi__get16le(pArg1);
    int nLocal12 = sub_0000000143B99D20(pArg1);
    int nLocal13 = 0;
    int nLocal14 = sub_0000000143B99D20(pArg1);
    bool* pLocal15 = nullptr;
    Object_143B95740 tLocal16 = {};
    int nLocal17 = 0;
    int nLocal18 = 0;
    int nLocal19 = 1;
    if (nLocal3 >= 8)
    {
        nLocal3 -= 8;
        nLocal4 = 1;
    }
    nLocal14 = 1 - (nLocal14 >> 5 & 1);
    int nLocal20;
    if (nLocal2 != 0)
        nLocal20 = sub_0000000143BAA450(nLocal7, 0, &nLocal13);
    else
        nLocal20 = sub_0000000143BAA450(nLocal12, nLocal3 == 3 ? 1 : 0, &nLocal13);
    if (nLocal20 == 0)
        return (void*)(long long)(sub_0000000143B98930((void*)"bad format") ? 0 : 0);
    *pArg2 = nLocal10;
    *pArg3 = nLocal11;
    if (pArg4)
        *pArg4 = nLocal20;
    if (!sub_0000000143B98A80(nLocal10, nLocal11, nLocal20, 0))
        return (void*)(long long)(sub_0000000143B98930((void*)"too large") ? 0 : 0);
    bool* pLocal21 = (bool*)sub_0000000143B98BF0(nLocal10, nLocal11, nLocal20, 0);
    if (!pLocal21)
        return (void*)(long long)(sub_0000000143B98930((void*)"outofmem") ? 0 : 0);
    stbi__skip(pArg1, nLocal1);
    int nLocal22;
    if (nLocal2 == 0 && nLocal4 == 0 && nLocal13 == 0)
    {
        nLocal22 = 0;
        for (; nLocal22 < nLocal11; ++nLocal22)
        {
            int nLocal23 = nLocal14 != 0 ? nLocal11 - nLocal22 - 1 : nLocal22;
            long long nLocal24 = (long long)pLocal21 + (long long)(nLocal23 * nLocal10 * nLocal20);
            sub_0000000143B99F40((Object_143B99F40*)pArg1, nLocal24, nLocal10 * nLocal20);
        }
    }
    else
    {
        if (nLocal2 != 0)
        {
            stbi__skip(pArg1, nLocal5);
            pLocal15 = (bool*)sub_0000000143B98BA0(nLocal6, nLocal20, 0);
            if (!pLocal15)
            {
                free(pLocal21);
                return (void*)(long long)(sub_0000000143B98930((void*)"outofmem") ? 0 : 0);
            }
            if (nLocal13 != 0)
            {
                bool* pLocal25 = pLocal15;
                (void)(nLocal20 == 3 || (_wassert((wchar_t const*)L"tga_comp == STBI_rgb", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image.h", 0x159C), 0));
                nLocal22 = 0;
                for (; nLocal22 < nLocal6; ++nLocal22)
                {
                    sub_0000000143BAA4F0(pArg1, (unsigned char*)pLocal25);
                    pLocal25 = (bool*)((long long)pLocal25 + (long long)nLocal20);
                }
            }
            else if (!sub_0000000143B99F40((Object_143B99F40*)pArg1, (long long)pLocal15, nLocal6 * nLocal20))
            {
                free(pLocal21);
                free(pLocal15);
                return (void*)(long long)(sub_0000000143B98930((void*)"bad palette") ? 0 : 0);
            }
        }
        nLocal22 = 0;
        int nLocal26;
        for (; nLocal22 < nLocal10 * nLocal11; ++nLocal22)
        {
            if (nLocal4 != 0)
            {
                if (nLocal17 == 0)
                {
                    int nLocal27 = sub_0000000143B99D20(pArg1);
                    nLocal17 = (nLocal27 & 0x7F) + 1;
                    nLocal18 = nLocal27 >> 7;
                    nLocal19 = 1;
                }
                else if (nLocal18 == 0)
                    nLocal19 = 1;
            }
            else
                nLocal19 = 1;
            if (nLocal19 != 0)
            {
                if (nLocal2 != 0)
                {
                    int nLocal28 = nLocal12 == 8 ? sub_0000000143B99D20(pArg1) : stbi__get16le(pArg1);
                    if (nLocal28 >= nLocal6)
                        nLocal28 = 0;
                    nLocal28 *= nLocal20;
                    nLocal26 = 0;
                    for (; nLocal26 < nLocal20; ++nLocal26)
                    {
                        tLocal16.ab00[nLocal26] = pLocal15[nLocal28 + nLocal26];
                    }
                }
                else if (nLocal13 != 0)
                {
                    (void)(nLocal20 == 3 || (_wassert((wchar_t const*)L"tga_comp == STBI_rgb", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image.h", 0x15CD), 0));
                    sub_0000000143BAA4F0(pArg1, (unsigned char*)(&tLocal16));
                }
                else
                {
                    nLocal26 = 0;
                    for (; nLocal26 < nLocal20; ++nLocal26)
                    {
                        tLocal16.ab00[nLocal26] = sub_0000000143B99D20(pArg1);
                    }
                }
                nLocal19 = 0;
            }
            nLocal26 = 0;
            for (; nLocal26 < nLocal20; ++nLocal26)
            {
                pLocal21[nLocal22 * nLocal20 + nLocal26] = tLocal16.ab00[nLocal26];
            }
            --nLocal17;
        }
        if (nLocal14 != 0)
        {
            nLocal26 = 0;
            for (; nLocal26 << 1 < nLocal11; ++nLocal26)
            {
                int nLocal29 = nLocal26 * nLocal10 * nLocal20;
                int nLocal30 = (nLocal11 - 1 - nLocal26) * nLocal10 * nLocal20;
                nLocal22 = nLocal10 * nLocal20;
                for (; nLocal22 > 0; --nLocal22)
                {
                    bool bLocal31 = pLocal21[nLocal29];
                    pLocal21[nLocal29] = pLocal21[nLocal30];
                    pLocal21[nLocal30] = bLocal31;
                    ++nLocal29;
                    ++nLocal30;
                }
            }
        }
        if (pLocal15)
            free(pLocal15);
    }
    if (nLocal20 >= 3 && nLocal13 == 0)
    {
        bool* pLocal32 = pLocal21;
        nLocal22 = 0;
        for (; nLocal22 < nLocal10 * nLocal11; ++nLocal22)
        {
            bool bLocal33 = pLocal32[0];
            pLocal32[0] = pLocal32[2];
            pLocal32[2] = bLocal33;
            pLocal32 = (bool*)((long long)pLocal32 + (long long)nLocal20);
        }
    }
    if (nArg5 != 0 && nArg5 != nLocal20)
        pLocal21 = (bool*)sub_0000000143B9A1F0(pLocal21, nLocal20, nArg5, nLocal10, nLocal11);
    nLocal9 = 0;
    nLocal8 = nLocal9;
    nLocal7 = nLocal8;
    nLocal6 = nLocal7;
    nLocal5 = nLocal6;
    return pLocal21;
}
