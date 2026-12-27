// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_145374F40;
struct Object_145374F40_1;
struct Object_145374F40_2;
struct Object_145374F40_3;
struct Object_145374F40
{
    int n00;                            // 0x00
};
struct Object_145374F40_1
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
struct Object_145374F40_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_145374F40_3
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};

extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReportW(int, wchar_t const*, int, wchar_t const*, wchar_t const*, ...);   // 0x0000000143A6E980
extern "C" int* _errno();
void sub_00000001453765E0(void*, unsigned char);   // 0x00000001453765E0
void sub_0000000145376800(void*, void*, void*, void*);   // 0x0000000145376800
void sub_0000000145376860(void*, void*, void*, void*);   // 0x0000000145376860
void Library_145376940(void*, void*, void*);   // 0x0000000145376940
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_0000000145376B30(void*, void*);   // 0x0000000145376B30
bool sub_0000000145376BA0(short);   // 0x0000000145376BA0

// 0x0000000145374F40
int sub_0000000145374F40(void* pArg1, Object_145374F40_1* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    if (!pArg1 || !pArg2)
    {
        sub_00000001453765E0(pArg2, nArg3);
        int nLocal1 = 0;
        nLocal1 || _CrtDbgReportW(2, L"minkernel\\crts\\ucrt\\src\\appcrt\\filesystem\\splitpath.cpp", 80, 0, L"%ls", (void*)L"false") != 1 || (__debugbreak(), 0);
        if (!nLocal1)
        {
            ((Object_145374F40*)_errno())->n00 = 22;
            _invalid_parameter(L"false", L"common_splitpath_internal", L"minkernel\\crts\\ucrt\\src\\appcrt\\filesystem\\splitpath.cpp", 80, 0);
            return 22;
        }
    }
    if (!pArg2->p00 != !pArg2->p08 || !pArg2->p10 != !pArg2->p18 || !pArg2->p20 != !pArg2->p28 || !pArg2->p30 != !pArg2->p38)
    {
        sub_00000001453765E0(pArg2, nArg3);
        int nLocal2 = 0;
        nLocal2 || _CrtDbgReportW(2, L"minkernel\\crts\\ucrt\\src\\appcrt\\filesystem\\splitpath.cpp", 89, 0, L"%ls", (void*)L"false") != 1 || (__debugbreak(), 0);
        if (!nLocal2)
        {
            ((Object_145374F40*)_errno())->n00 = 22;
            _invalid_parameter(L"false", L"common_splitpath_internal", L"minkernel\\crts\\ucrt\\src\\appcrt\\filesystem\\splitpath.cpp", 89, 0);
            return 22;
        }
    }
    void* pLocal3 = pArg1;
    unsigned long long nLocal4 = 1;
    Object_145374F40_2* pLocal5 = (Object_145374F40_2*)pLocal3;
    while (nLocal4 > 0 && pLocal5->n00)
    {
        --nLocal4;
        pLocal5 = (Object_145374F40_2*)(&pLocal5->n02);
    }
    if (pLocal5->n00 == 58)
    {
        if (pArg2->p00)
        {
            if (pArg2->p08 < (void*)3)
            {
                sub_00000001453765E0(pArg2, nArg3);
                ((Object_145374F40*)_errno())->n00 = 34;
                return 34;
            }
            int nLocal6 = 2;
            void* pLocal7 = sub_0000000145376B30(&nArg4, pArg2->p08);
            sub_0000000145376860(&pArg2->p00, &pLocal7, &pLocal3, &nLocal6);
        }
        pLocal3 = &pLocal5->n02;
    }
    else
    {
        Library_145376940(&nArg3, pArg2->p00, pArg2->p08);
    }
    Object_145374F40_3* pLocal8 = (Object_145374F40_3*)pLocal3;
    void* pLocal9 = 0;
    void* pLocal10 = 0;
    for (; pLocal8->n00; pLocal8 = (Object_145374F40_3*)(&pLocal8->n02))
    {
        if (sub_0000000145376BA0((short)pLocal8->n00))
        {
            pLocal8 = (Object_145374F40_3*)(&pLocal8->n02);
            if (!pLocal8->n00)
            {
                break;
            }
        }
        else
        {
            if (pLocal8->n00 == 47 || pLocal8->n00 == 92)
            {
                pLocal9 = &pLocal8->n02;
            }
            else
            {
                if (pLocal8->n00 == 46)
                {
                    pLocal10 = pLocal8;
                }
            }
        }
    }
    if (pLocal9)
    {
        if (pArg2->p10)
        {
            unsigned long long nLocal11 = (long long)((char*)pLocal9 - (char*)pLocal3) >> 1;
            if (pArg2->p18 <= (void*)nLocal11)
            {
                sub_00000001453765E0(pArg2, nArg3);
                ((Object_145374F40*)_errno())->n00 = 34;
                return 34;
            }
            void* pLocal12 = sub_0000000145376B30(&nArg4, pArg2->p18);
            sub_0000000145376800(&pArg2->p10, &pLocal12, &pLocal3, &nLocal11);
        }
        pLocal3 = pLocal9;
    }
    else
    {
        Library_145376940(&nArg3, pArg2->p10, pArg2->p18);
    }
    if (pLocal10 && pLocal10 >= pLocal3)
    {
        if (pArg2->p20)
        {
            unsigned long long nLocal13 = (long long)((char*)pLocal10 - (char*)pLocal3) >> 1;
            if (pArg2->p28 <= (void*)nLocal13)
            {
                sub_00000001453765E0(pArg2, nArg3);
                ((Object_145374F40*)_errno())->n00 = 34;
                return 34;
            }
            void* pLocal14 = sub_0000000145376B30(&nArg4, pArg2->p28);
            sub_0000000145376800(&pArg2->p20, &pLocal14, &pLocal3, &nLocal13);
        }
        if (pArg2->p30)
        {
            unsigned long long nLocal15 = (long long)((char*)pLocal8 - (char*)pLocal10) >> 1;
            if (pArg2->p38 <= (void*)nLocal15)
            {
                sub_00000001453765E0(pArg2, nArg3);
                ((Object_145374F40*)_errno())->n00 = 34;
                return 34;
            }
            void* pLocal16 = sub_0000000145376B30(&nArg4, pArg2->p38);
            sub_0000000145376800(&pArg2->p30, &pLocal16, &pLocal10, &nLocal15);
        }
    }
    else
    {
        if (pArg2->p20)
        {
            unsigned long long nLocal17 = (long long)((char*)pLocal8 - (char*)pLocal3) >> 1;
            if (pArg2->p28 <= (void*)nLocal17)
            {
                sub_00000001453765E0(pArg2, nArg3);
                ((Object_145374F40*)_errno())->n00 = 34;
                return 34;
            }
            void* pLocal18 = sub_0000000145376B30(&nArg4, pArg2->p28);
            sub_0000000145376800(&pArg2->p20, &pLocal18, &pLocal3, &nLocal17);
        }
        if (pArg2->p30)
        {
            Library_145376940(&nArg3, pArg2->p30, pArg2->p38);
        }
    }
    return 0;
}
