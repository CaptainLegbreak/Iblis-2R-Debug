// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A43130;
struct Object_145A43130
{
    double f00;                         // 0x00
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
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000145A43130
double sub_0000000145A43130(Object_145A43130* pArg1)
{
    switch (pArg1->n08 << 24 >> 24)
    {
    case 0:
        return 0.0f;
    case 1:
        return (double)(*(int*)((char*)pArg1 + 0));
    case 2:
        return (double)(unsigned int)(*(int*)((char*)pArg1 + 0));
    case 3:
        return pArg1->f00;
    case 5:
        return *(unsigned char*)((char*)pArg1 + 0) ? 1.0 : 0.0f;
    case 4:
    case 6:
    case 7:
        if (true)
        {
            throw std::runtime_error("Type is not convertible to double");
        }
    default:
        false || (_wassert(L"false", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\jsoncpp\\1.0-src\\noarch\\src\\json_value.cpp", 789), 0);
        return 0.0f;
    }
}
