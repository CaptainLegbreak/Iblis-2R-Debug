// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall ReadFile(void*, void*, int, void*, void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_143746A30_4;
struct Object_143745310;
struct Object_143745310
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
void* sub_00000001435093F0(void*, void*);   // 0x00000001435093F0
void* sub_00000001437452D0(void*);   // 0x00000001437452D0
void* sub_0000000143747C20();   // 0x0000000143747C20

std::system_error Made_143746A30(int, void*);   // 0x0000000143746A30
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
// 0x0000000143745310
void* sub_0000000143745310(void* pArg1, void* pArg2, void* pArg3)
{
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\windows\\file_stream.cpp"
    D2_ASSERT_TEXT(pArg1 != (void*)-1, "handle != file_stream_base::invalid_handle");
    void* pLocal1 = 0;
    void* pLocal2 = pArg2;
    while (pArg3)
    {
        int nLocal3 = (int)(long long)sub_00000001435093F0(pArg3, (void*)1073741824);
        unsigned int nLocal4;
        if (!ReadFile(((Object_143745310*)sub_00000001437452D0(&pArg1))->p00, pLocal2, nLocal3, &nLocal4, 0))
        {
            throw Made_143746A30(GetLastError(), sub_0000000143747C20());
        }
        pLocal1 = &((char*)pLocal1)[nLocal4];
        pArg3 = (char*)pArg3 - (unsigned long long)nLocal4;
        pLocal2 = &((char*)pLocal2)[nLocal4];
        if (nLocal4 != nLocal3)
        {
            break;
        }
    }
    return pLocal1;
}
