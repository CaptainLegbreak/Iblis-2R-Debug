// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A42C50;
struct Object_145A42C50
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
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
    runtime_error(const char*);   // 0x00000001434DB0D0
    runtime_error(const runtime_error&);   // 0x00000001434DB080
    virtual ~runtime_error() noexcept;   // 0x0000000140887160
};
}
extern char g_000000014954E08D[];   // 0x000000014954E08D
extern char g_000000014954E08E[];   // 0x000000014954E08E
extern char g_000000014954E08F[];   // 0x000000014954E08F
void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000145A42C50
void* sub_0000000145A42C50(Object_145A42C50* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    switch (pArg1->n08 << 24 >> 24)
    {
    case 0:
        String_00000001407529B0(pArg2, g_000000014954E08D);
        nLocal1 |= 1;
        return pArg2;
    case 4:
        String_00000001407529B0(pArg2, pArg1->p00 ? (void*)pArg1->p00 : (void*)g_000000014954E08E);
        nLocal1 |= 1;
        return pArg2;
    case 5:
        String_00000001407529B0(pArg2, *(unsigned char*)((char*)pArg1 + 0) ? (void*)"true" : (void*)"false");
        nLocal1 |= 1;
        return pArg2;
    case 1:
    case 2:
    case 3:
    case 6:
    case 7:
        if (true)
        {
            throw std::runtime_error("Type is not convertible to string");
        }
    default:
        false || (_wassert(L"false", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\jsoncpp\\1.0-src\\noarch\\src\\json_value.cpp", 702), 0);
        String_00000001407529B0(pArg2, g_000000014954E08F);
        nLocal1 |= 1;
        return pArg2;
    }
}
