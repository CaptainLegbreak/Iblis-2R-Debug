// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_145371810;
struct Object_145371810
{
    int n00;                            // 0x00
};

extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReportW(int, wchar_t const*, int, wchar_t const*, wchar_t const*, ...);   // 0x0000000143A6E980
extern "C" int* _errno();
extern "C" int _close(int);
int sub_0000000145371ED0(int*, void**);   // 0x0000000145371ED0
// iblis: differs the result is used here
int sub_0000000145371F90(void**, void**, int*, int*, int*);   // 0x0000000145371F90

// 0x0000000145371810
int sub_0000000145371810(void* pArg1, void* pArg2)
{
    int nLocal2 = pArg1 != 0;
    nLocal2 || _CrtDbgReportW(2, L"minkernel\\crts\\ucrt\\src\\appcrt\\time\\utime.cpp", 24, 0, L"%ls", (void*)L"file_name != nullptr") != 1 || (__debugbreak(), 0);
    if (!nLocal2)
    {
        ((Object_145371810*)_errno())->n00 = 22;
        _invalid_parameter(L"file_name != nullptr", L"common_utime", L"minkernel\\crts\\ucrt\\src\\appcrt\\time\\utime.cpp", 24, 0);
        return -1;
    }
    int nLocal3 = 0;
    int nLocal4 = 64;
    int nLocal5 = 0x8002;
    int nLocal7;
    void* pLocal6 = &nLocal7;
    if (sub_0000000145371F90(&pLocal6, &pArg1, &nLocal5, &nLocal4, &nLocal3))
    {
        return -1;
    }
    int nLocal1 = sub_0000000145371ED0(&nLocal7, &pArg2);
    int nLocal8 = 0;
    if (nLocal1 == -1)
    {
        nLocal8 = ((Object_145371810*)_errno())->n00;
    }
    _close(nLocal7);
    if (nLocal1 == -1)
    {
        ((Object_145371810*)_errno())->n00 = nLocal8;
    }
    return nLocal1;
}
