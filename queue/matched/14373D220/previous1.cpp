// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Interface_14373D220
{
    virtual void vf0();
    virtual int vf1();
    virtual void vf2(int);
    virtual int vf3();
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
namespace stdext {
class stream_error : public std::runtime_error
{
public:
    stream_error(const stream_error&);   // 0x00000001434DB140
    virtual ~stream_error() noexcept;
};
}
namespace stdext {
class seek_stream_error : public stdext::stream_error
{
public:
    seek_stream_error(const char*);   // 0x000000014373E5C0
    seek_stream_error(const seek_stream_error&);   // 0x000000014373E570
    virtual ~seek_stream_error() noexcept;   // 0x000000014373E6F0
};
}

// 0x000000014373D220
unsigned int sub_000000014373D220(void* pArg1, int nArg2, int nArg3)
{
    unsigned int nLocal1;
    switch (nArg2)
    {
    case 0:
    {
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
        D2_ASSERT_TEXT(nArg3 >= 0, "offset >= 0");
        nLocal1 = nArg3;
        break;
    }
    case 1:
    {
        nLocal1 = ((Interface_14373D220*)pArg1)->vf1() + nArg3;
        break;
    }
    case 2:
    {
#line 56 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
        D2_ASSERT_TEXT(nArg3 <= 0, "offset <= 0");
        nLocal1 = ((Interface_14373D220*)pArg1)->vf3() + nArg3;
        break;
    }
    default:
#line 61 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
        D2_ASSERT_TEXT(0, "false");
        __assume(0);
    }
    if ((unsigned int)((Interface_14373D220*)pArg1)->vf3() < nLocal1)
    {
        throw stdext::seek_stream_error("Illegal attempt to seek outside of stream bounds");
    }
    ((Interface_14373D220*)pArg1)->vf2(nLocal1);
    return nLocal1;
}
