// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_145376480;
struct Object_1453767A0;
struct Object_1453767A0_1;
struct Object_1453767A0_2;
struct Object_1453767A0_3;
struct Object_145373B00;
struct Object_145373B00_1;
struct Object_145373B00_2;
struct Object_145373B00_3;
struct Object_145373B00
{
    int n00;                            // 0x00
};
struct Object_145373B00_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};
struct Object_145373B00_2
{
    char n00;                           // 0x00
};
struct Object_145373B00_3
{
    char n00;                           // 0x00
};

extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReportW(int, wchar_t const*, int, wchar_t const*, wchar_t const*, ...);   // 0x0000000143A6E980
extern "C" int* _errno();
void sub_0000000145376480(Object_145376480*, unsigned char);   // 0x0000000145376480
int sub_0000000145376740(void**, void**, void**, void**);   // 0x0000000145376740
int sub_00000001453767A0(Object_1453767A0*, Object_1453767A0_1*, Object_1453767A0_2*, Object_1453767A0_3*);   // 0x00000001453767A0
void* sub_00000001453768C0(void*, void*);   // 0x00000001453768C0
void Library_145376900(void*, void*, void*);   // 0x0000000145376900
// iblis: differs a member of the C++ library whose name can't be written here
bool sub_0000000145376B50(char);   // 0x0000000145376B50

// 0x0000000145373B00
int sub_0000000145373B00(void* pArg1, Object_145373B00_1* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    if (!pArg1 || !pArg2)
    {
        sub_0000000145376480((Object_145376480*)pArg2, nArg3);
        int nLocal1 = 0;
        nLocal1 || _CrtDbgReportW(2, L"minkernel\\crts\\ucrt\\src\\appcrt\\filesystem\\splitpath.cpp", 80, 0, L"%ls", (void*)L"false") != 1 || (__debugbreak(), 0);
        if (!nLocal1)
        {
            ((Object_145373B00*)_errno())->n00 = 22;
            _invalid_parameter(L"false", L"common_splitpath_internal", L"minkernel\\crts\\ucrt\\src\\appcrt\\filesystem\\splitpath.cpp", 80, 0);
            return 22;
        }
    }
    if (!pArg2->p00 != !pArg2->p08 || !pArg2->p10 != !pArg2->p18 || !pArg2->p20 != !pArg2->p28 || !pArg2->p30 != !pArg2->p38)
    {
        sub_0000000145376480((Object_145376480*)pArg2, nArg3);
        int nLocal2 = 0;
        nLocal2 || _CrtDbgReportW(2, L"minkernel\\crts\\ucrt\\src\\appcrt\\filesystem\\splitpath.cpp", 89, 0, L"%ls", (void*)L"false") != 1 || (__debugbreak(), 0);
        if (!nLocal2)
        {
            ((Object_145373B00*)_errno())->n00 = 22;
            _invalid_parameter(L"false", L"common_splitpath_internal", L"minkernel\\crts\\ucrt\\src\\appcrt\\filesystem\\splitpath.cpp", 89, 0);
            return 22;
        }
    }
    unsigned long long nLocal3 = (unsigned long long)pArg1;
    unsigned long long nLocal4 = 1;
    unsigned long long nLocal5 = nLocal3;
    while (nLocal4 > 0 && ((Object_145373B00_2*)nLocal5)->n00)
    {
        --nLocal4;
        ++nLocal5;
    }
    if (((Object_145373B00_2*)nLocal5)->n00 == 58)
    {
        if (pArg2->p00)
        {
            if (pArg2->p08 < (void*)3)
            {
                sub_0000000145376480((Object_145376480*)pArg2, nArg3);
                ((Object_145373B00*)_errno())->n00 = 34;
                return 34;
            }
            int nLocal6 = 2;
            void* pLocal7 = sub_00000001453768C0(&nArg4, pArg2->p08);
            sub_00000001453767A0((Object_1453767A0*)(&pArg2->p00), (Object_1453767A0_1*)(&pLocal7), (Object_1453767A0_2*)(&nLocal3), (Object_1453767A0_3*)(&nLocal6));
        }
        nLocal3 = nLocal5 + 1;
    }
    else
    {
        Library_145376900(&nArg3, pArg2->p00, pArg2->p08);
    }
    unsigned long long nLocal8 = nLocal3;
    unsigned long long nLocal9 = 0;
    unsigned long long nLocal10 = 0;
    for (; ((Object_145373B00_3*)nLocal8)->n00; ++nLocal8)
    {
        if (sub_0000000145376B50(((Object_145373B00_3*)nLocal8)->n00))
        {
            ++nLocal8;
            if (!((Object_145373B00_3*)nLocal8)->n00)
            {
                break;
            }
        }
        else
        {
            if (((Object_145373B00_3*)nLocal8)->n00 == 47 || ((Object_145373B00_3*)nLocal8)->n00 == 92)
            {
                nLocal9 = nLocal8 + 1;
            }
            else
            {
                if (((Object_145373B00_3*)nLocal8)->n00 == 46)
                {
                    nLocal10 = nLocal8;
                }
            }
        }
    }
    if (nLocal9)
    {
        if (pArg2->p10)
        {
            unsigned long long nLocal11 = nLocal9 - nLocal3;
            if (pArg2->p18 <= (void*)nLocal11)
            {
                sub_0000000145376480((Object_145376480*)pArg2, nArg3);
                ((Object_145373B00*)_errno())->n00 = 34;
                return 34;
            }
            void* pLocal12 = sub_00000001453768C0(&nArg4, pArg2->p18);
            sub_0000000145376740(&pArg2->p10, &pLocal12, (void**)(&nLocal3), (void**)(&nLocal11));
        }
        nLocal3 = nLocal9;
    }
    else
    {
        Library_145376900(&nArg3, pArg2->p10, pArg2->p18);
    }
    if (nLocal10 && nLocal10 >= nLocal3)
    {
        if (pArg2->p20)
        {
            unsigned long long nLocal13 = nLocal10 - nLocal3;
            if (pArg2->p28 <= (void*)nLocal13)
            {
                sub_0000000145376480((Object_145376480*)pArg2, nArg3);
                ((Object_145373B00*)_errno())->n00 = 34;
                return 34;
            }
            void* pLocal14 = sub_00000001453768C0(&nArg4, pArg2->p28);
            sub_0000000145376740(&pArg2->p20, &pLocal14, (void**)(&nLocal3), (void**)(&nLocal13));
        }
        if (pArg2->p30)
        {
            unsigned long long nLocal15 = nLocal8 - nLocal10;
            if (pArg2->p38 <= (void*)nLocal15)
            {
                sub_0000000145376480((Object_145376480*)pArg2, nArg3);
                ((Object_145373B00*)_errno())->n00 = 34;
                return 34;
            }
            void* pLocal16 = sub_00000001453768C0(&nArg4, pArg2->p38);
            sub_0000000145376740(&pArg2->p30, &pLocal16, (void**)(&nLocal10), (void**)(&nLocal15));
        }
    }
    else
    {
        if (pArg2->p20)
        {
            unsigned long long nLocal17 = nLocal8 - nLocal3;
            if (pArg2->p28 <= (void*)nLocal17)
            {
                sub_0000000145376480((Object_145376480*)pArg2, nArg3);
                ((Object_145373B00*)_errno())->n00 = 34;
                return 34;
            }
            void* pLocal18 = sub_00000001453768C0(&nArg4, pArg2->p28);
            sub_0000000145376740(&pArg2->p20, &pLocal18, (void**)(&nLocal3), (void**)(&nLocal17));
        }
        if (pArg2->p30)
        {
            Library_145376900(&nArg3, pArg2->p30, pArg2->p38);
        }
    }
    return 0;
}
