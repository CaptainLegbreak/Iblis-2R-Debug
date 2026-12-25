// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145A45570;
struct Object_145A45570_1;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_145A45570
{
    void* p00;                          // 0x00
};
struct Object_145A45570_1
{
    void* p00;                          // 0x00
};
struct Interface_145A45570
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_145A45570_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3(void*, int);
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
void* sub_0000000145A466F0();   // 0x0000000145A466F0

// 0x0000000145A45570
void sub_0000000145A45570(Object_145A45570* pArg1, void* pArg2)
{
    if (pArg1->p00)
    {
        void* pLocal1 = ((Object_145A45570_1*)sub_0000000145A466F0())->p00;
        ((Interface_145A45570*)pLocal1)->vf4(Temp{ pArg1->p00 });
    }
    pArg2 || (_wassert(L"text", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\jsoncpp\\1.0-src\\noarch\\src\\json_value.cpp", 155), 0);
    if ((char)((unsigned char*)pArg2)[0] && (char)((unsigned char*)pArg2)[0] != 47)
    {
        throw std::runtime_error("Comments must start with /");
    }
    void* pLocal2 = ((Object_145A45570_1*)sub_0000000145A466F0())->p00;
    pArg1->p00 = ((Interface_145A45570_1*)pLocal2)->vf3(pArg2, -1);
}
