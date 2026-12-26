// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall SetFilePointerEx(void*, void*, int, int);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_143746A30_4;
struct Object_143745520;
struct Object_143745520
{
    void* p00;                          // 0x00
};

namespace std {
class exception
{
public:
    exception(const exception&);   // 0x00000001434DAE60
    virtual ~exception() noexcept;
    void* _unk[2];
};
}
namespace std {
class runtime_error : public std::exception
{
public:
    runtime_error(const runtime_error&);   // 0x00000001434DB080
    virtual ~runtime_error() noexcept;
};
}
namespace std {
class _System_error : public std::runtime_error
{
public:
    _System_error(const _System_error&);   // 0x00000001437468C0
    virtual ~_System_error() noexcept;
    void* _unk[2];
};
}
namespace std {
class system_error : public std::_System_error
{
public:
    system_error(int, void*);
    system_error(const system_error&);   // 0x00000001437469E0
    virtual ~system_error() noexcept;   // 0x00000001408871E0
};
}
void* sub_00000001437452D0(void*);   // 0x00000001437452D0
void* sub_0000000143747C20();   // 0x0000000143747C20

std::system_error Made_143746A30(int, void*);   // 0x0000000143746A30
// iblis: differs the original returns std::system_error by value; the verified definition shows the hidden return pointer
void* sub_0000000143745310(void*, void*, void*);   // 0x0000000143745310
// 0x0000000143745520
void* sub_0000000143745520(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000143745310(pArg1, pArg2, pArg3);
    void* pLocal2 = (void*)-(long long)pLocal1;
    if (!SetFilePointerEx(((Object_143745520*)sub_00000001437452D0(&pArg1))->p00, pLocal2, 0, 1))
    {
        throw Made_143746A30(GetLastError(), sub_0000000143747C20());
    }
    return pLocal1;
}
