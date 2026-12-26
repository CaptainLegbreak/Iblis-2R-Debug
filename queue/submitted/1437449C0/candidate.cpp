// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

extern "C" __declspec(dllimport) void* __stdcall CreateFileW(void*, int, int, int, int, int, void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_143746A30_4;
struct Object_1437449C0;
struct Object_1437449C0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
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
extern char g_000000014826B4D8[];   // 0x000000014826B4D8
extern char g_000000014826B4F8[];   // 0x000000014826B4F8
void* sub_00000001434DB030(void*, void*);   // 0x00000001434DB030
void* sub_00000001434DB060(void*);   // 0x00000001434DB060
void* sub_00000001434DB120(void*);   // 0x00000001434DB120
int sub_0000000143745720(int);   // 0x0000000143745720
void* sub_0000000143747C20();   // 0x0000000143747C20

std::system_error Made_143746A30(int, void*);   // 0x0000000143746A30
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct E_1437449C0_0
{
    E_1437449C0_0();   // 0x00000001434DB060
    ~E_1437449C0_0();   // 0x000000014373D090
    virtual void Slot0();   // 0x00000001434DF470
};
struct E_1437449C0_8
{
    E_1437449C0_8();   // 0x00000001434DB120
    ~E_1437449C0_8();   // 0x000000014373D200
    virtual void Slot8();   // 0x00000001434DEF5C
};
struct E_1437449C0_10
{
    E_1437449C0_10(void*);   // 0x00000001434DB030
    ~E_1437449C0_10();   // 0x0000000143746C60
    void* a00[1];
};
struct Class_1437449C0 : E_1437449C0_0, E_1437449C0_8, E_1437449C0_10
{
    virtual void Slot0();   // 0x00000001434DF470
    virtual void Slot8();   // 0x00000001434DEF5C
    Class_1437449C0(void* pArg2, int nArg3);
};

// 0x00000001437449C0
Class_1437449C0::Class_1437449C0(void* pArg2, int nArg3)
    : E_1437449C0_0(),
      E_1437449C0_8(),
      E_1437449C0_10(CreateFileW(pArg2, 0x40000000, 1, 0, sub_0000000143745720(nArg3), 128, 0))
{
    if (((Object_1437449C0*)this)->p10 == (void*)-1)
    {
        throw Made_143746A30(GetLastError(), sub_0000000143747C20());
    }
}
