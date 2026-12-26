// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1452A5070;
struct Object_1452A5070_1;
struct Object_1452A5070_2;
struct Object_1452A5070_3;
struct Object_1452A5070_4;
struct Object_1452A5070_5;
struct Object_1452A5070
{
    void* p00;                          // 0x00
};
struct Object_1452A5070_1
{
    unsigned long long n00;             // 0x00
};
struct Object_1452A5070_2
{
    long long a00[1];
};
struct Object_1452A5070_3
{
    Object_1452A5070_2* p00;            // 0x00
};
struct Object_1452A5070_4
{
    unsigned long long n00;             // 0x00
};
struct Object_1452A5070_5
{
    void* p00;                          // 0x00
};

extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0
void* sub_000000014529BA50(void*);   // 0x000000014529BA50
void sub_000000014529C0F0(void*, void*);   // 0x000000014529C0F0
void* sub_00000001452A3390(void*);   // 0x00000001452A3390
void* sub_00000001452A3470(void*, void*);   // 0x00000001452A3470
void* sub_00000001452A34E0(void*);   // 0x00000001452A34E0
void* sub_00000001452A35D0(void*);   // 0x00000001452A35D0
void* sub_00000001452A3690(void*);   // 0x00000001452A3690
void sub_00000001452A38C0(void*, void*);   // 0x00000001452A38C0
bool sub_00000001452A4520(void*);   // 0x00000001452A4520

struct Element_72 { char a00[72]; };

// 0x00000001452A5070
void sub_00000001452A5070(void* pArg1)
{
    if (sub_00000001452A4520(pArg1))
    {
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\deque", 0x462, 0, "%s", (void*)"deque empty before pop") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"deque empty before pop\"", L"std::deque<class Json::Reader::ErrorInfo,class std::allocator<class Json::Reader::ErrorInfo> >::pop_back", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\deque", 0x462, 0);
        } while (false);
        return;
    }
    Object_1452A5070* pLocal1 = (Object_1452A5070*)sub_00000001452A35D0(pArg1);
    void* pLocal2 = (char*)pLocal1->p00 + ((Object_1452A5070_1*)sub_00000001452A3690(pArg1))->n00 + -1;
    sub_00000001452A38C0(pArg1, pLocal2);
    unsigned long long nLocal3 = (unsigned long long)sub_00000001452A3470(pArg1, pLocal2);
    void* pLocal4 = sub_000000014529BA50(&((Element_72*)((Object_1452A5070_3*)sub_00000001452A34E0(pArg1))->p00->a00[nLocal3])[(unsigned long long)pLocal2 % 1]);
    void* pLocal5 = sub_00000001452A3390(pArg1);
    sub_000000014529C0F0(pLocal5, pLocal4);
    Object_1452A5070_4* pLocal6 = (Object_1452A5070_4*)sub_00000001452A3690(pArg1);
    --pLocal6->n00;
    if (!pLocal6->n00)
    {
        ((Object_1452A5070_5*)sub_00000001452A35D0(pArg1))->p00 = 0;
    }
}
