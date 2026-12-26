// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1452A4E70;
struct Object_1452A4E70_1;
struct Object_1452A4E70_2;
struct Object_1452A4E70_3;
struct Object_1452A4E70_4;
struct Object_1452A4E70
{
    void* p00;                          // 0x00
};
struct Object_1452A4E70_1
{
    unsigned long long n00;             // 0x00
};
struct Object_1452A4E70_2
{
    void* p00;                          // 0x00
};
struct Object_1452A4E70_3
{
    unsigned long long n00;             // 0x00
};
struct Object_1452A4E70_4
{
    void* p00;                          // 0x00
};

extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0
void* sub_000000014529BA40(void*);   // 0x000000014529BA40
void sub_000000014529C0E0(void*, void*);   // 0x000000014529C0E0
void* sub_00000001452A3360(void*);   // 0x00000001452A3360
void* sub_00000001452A3430(void*, void*);   // 0x00000001452A3430
void* sub_00000001452A34B0(void*);   // 0x00000001452A34B0
void* sub_00000001452A3570(void*);   // 0x00000001452A3570
void* sub_00000001452A3630(void*);   // 0x00000001452A3630
void sub_00000001452A3750(void*, void*);   // 0x00000001452A3750
bool sub_00000001452A44D0(void*);   // 0x00000001452A44D0

// 0x00000001452A4E70
void sub_00000001452A4E70(void* pArg1)
{
    if (sub_00000001452A44D0(pArg1))
    {
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\deque", 0x462, 0, "%s", (void*)"deque empty before pop") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"deque empty before pop\"", L"std::deque<class Json::Value *,class std::allocator<class Json::Value *> >::pop_back", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\deque", 0x462, 0);
        } while (false);
        return;
    }
    Object_1452A4E70* pLocal1 = (Object_1452A4E70*)sub_00000001452A3570(pArg1);
    void* pLocal2 = (char*)pLocal1->p00 + ((Object_1452A4E70_1*)sub_00000001452A3630(pArg1))->n00 + -1;
    sub_00000001452A3750(pArg1, pLocal2);
    unsigned long long nLocal3 = (unsigned long long)sub_00000001452A3430(pArg1, pLocal2);
    void* pLocal5 = sub_000000014529BA40((void**)(void*)((long long*)((void*)(((Object_1452A4E70_2*)sub_00000001452A34B0(pArg1))->p00)))[nLocal3] + ((unsigned long long)pLocal2 % 2));
    void* pLocal6 = sub_00000001452A3360(pArg1);
    sub_000000014529C0E0(pLocal6, pLocal5);
    Object_1452A4E70_3* pLocal7 = (Object_1452A4E70_3*)sub_00000001452A3630(pArg1);
    --pLocal7->n00;
    if (!pLocal7->n00)
    {
        ((Object_1452A4E70_4*)sub_00000001452A3570(pArg1))->p00 = 0;
    }
}
