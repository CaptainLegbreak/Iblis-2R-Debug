// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14036AFD0;
struct Object_14036AFD0
{
    char _unk0x00[0x5C];
    unsigned char n5C;                  // 0x5C
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014036AFD0
void sub_000000014036AFD0(E8 nArg1)
{
    nArg1 >= (E8)1 && nArg1 <= (E8)3 || (_wassert(L"ver >= GameVersion::First && ver <= GameVersion::Last", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0x115F), 0);
    ((Object_14036AFD0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n5C = (unsigned char)nArg1;
}
