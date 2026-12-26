// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

extern "C" __declspec(dllimport) void* __stdcall CreateFileW(void*, int, int, int, int, int, void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_143746A30_4;
struct Object_143744550;
struct Object_143744550
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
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
extern char g_000000014826B460[];   // 0x000000014826B460
extern char g_000000014826B488[];   // 0x000000014826B488
extern char g_000000014826B4A8[];   // 0x000000014826B4A8
void* sub_00000001434DB030(void*, void*);   // 0x00000001434DB030
void* sub_00000001434DB120(void*);   // 0x00000001434DB120
void sub_0000000143506E70(void*);   // 0x0000000143506E70
void sub_0000000143506E90(void*);   // 0x0000000143506E90
void* sub_0000000143747C20();   // 0x0000000143747C20

std::system_error Made_143746A30(int, void*);   // 0x0000000143746A30
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct E_143744550_0
{
    E_143744550_0();   // 0x0000000143506E70
    ~E_143744550_0();   // 0x000000014373D070
    virtual void Slot0();   // 0x0000000143747080
};
struct E_143744550_8
{
    E_143744550_8();   // 0x0000000143506E90
    ~E_143744550_8();   // 0x000000014373D1E0
    virtual void Slot8();   // 0x0000000143746F9C
};
struct E_143744550_10
{
    E_143744550_10();   // 0x00000001434DB120
    ~E_143744550_10();   // 0x000000014373D200
    virtual void Slot10();   // 0x0000000143746FA8
};
struct E_143744550_18
{
    E_143744550_18(void*);   // 0x00000001434DB030
    ~E_143744550_18();   // 0x0000000143746C60
    void* a00[1];
};
struct Class_143744550 : E_143744550_0, E_143744550_8, E_143744550_10, E_143744550_18
{
    virtual void Slot0();   // 0x0000000143747080
    virtual void Slot8();   // 0x0000000143746F9C
    virtual void Slot10();   // 0x0000000143746FA8
    Class_143744550(void* pArg2);
};

// 0x0000000143744550
Class_143744550::Class_143744550(void* pArg2)
    : E_143744550_0(),
      E_143744550_8(),
      E_143744550_10(),
      E_143744550_18(CreateFileW(pArg2, (int)0x80000000, 7, 0, 3, 0, 0))
{
    if (((Object_143744550*)this)->p18 == (void*)-1)
    {
        throw Made_143746A30(GetLastError(), sub_0000000143747C20());
    }
}
