// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

extern "C" __declspec(dllimport) void* __stdcall CreateFileW(void*, int, int, int, int, int, void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_143746A30_4;
struct Object_143744DB0;
struct Object_143744DB0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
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
    system_error(const system_error&);   // 0x00000001437469E0
    virtual ~system_error() noexcept;   // 0x00000001408871E0
};
}
extern char g_000000014826B528[];   // 0x000000014826B528
extern char g_000000014826B550[];   // 0x000000014826B550
extern char g_000000014826B570[];   // 0x000000014826B570
extern char g_000000014826B590[];   // 0x000000014826B590
void* sub_00000001434DB030(void*, void*);   // 0x00000001434DB030
void* sub_00000001434DB120(void*);   // 0x00000001434DB120
void sub_0000000143506E90(void*);   // 0x0000000143506E90
int sub_0000000143745720(int);   // 0x0000000143745720
void sub_0000000143746980(void*);   // 0x0000000143746980
void* sub_0000000143747C20();   // 0x0000000143747C20

struct X_143744DB0_0
{
    virtual void Slot0();   // 0x00000001437470D0
};
struct X_143744DB0_8
{
    virtual void Slot8();   // 0x0000000143746FB4
};
struct E_143744DB0_0 : X_143744DB0_0, X_143744DB0_8
{
    virtual void Slot8();   // 0x0000000143746FB4
    E_143744DB0_0();   // 0x0000000143746980
    ~E_143744DB0_0();   // 0x000000014373D0B0
    virtual void Slot0();   // 0x00000001437470D0
};
std::system_error Made_143746A30(int, void*);   // 0x0000000143746A30
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct E_143744DB0_10
{
    E_143744DB0_10();   // 0x0000000143506E90
    ~E_143744DB0_10();   // 0x000000014373D1E0
    virtual void Slot10();   // 0x0000000143746FC0
};
struct E_143744DB0_18
{
    E_143744DB0_18();   // 0x00000001434DB120
    ~E_143744DB0_18();   // 0x000000014373D200
    virtual void Slot18();   // 0x0000000143746FCC
};
struct E_143744DB0_20
{
    E_143744DB0_20(void*);   // 0x00000001434DB030
    ~E_143744DB0_20();   // 0x0000000143746C60
    void* a00[1];
};
struct Class_143744DB0 : E_143744DB0_0, E_143744DB0_10, E_143744DB0_18, E_143744DB0_20
{
    virtual void Slot0();   // 0x00000001437470D0
    virtual void Slot8();   // 0x0000000143746FB4
    virtual void Slot10();   // 0x0000000143746FC0
    virtual void Slot18();   // 0x0000000143746FCC
    Class_143744DB0(void* pArg2, int nArg3);
};

// 0x0000000143744DB0
Class_143744DB0::Class_143744DB0(void* pArg2, int nArg3)
    : E_143744DB0_0(),
      E_143744DB0_10(),
      E_143744DB0_18(),
      E_143744DB0_20(CreateFileW(pArg2, -0x40000000, 1, 0, sub_0000000143745720(nArg3), 128, 0))
{
    if (((Object_143744DB0*)this)->p20 == (void*)-1)
    {
        throw Made_143746A30(GetLastError(), sub_0000000143747C20());
    }
}
