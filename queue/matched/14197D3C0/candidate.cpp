// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_141982570;
struct Object_14197D3C0;
struct Bits8_6_1 { unsigned char : 6; unsigned char b : 1; };
struct Object_14197D3C0
{
    unsigned char n00;                  // 0x00
};

struct Array_141982570
{
    Element_141982570& operator[](unsigned long long);   // 0x0000000141982570
    void* _unk0x00[1];
};
extern char g_000000014AF2F360[];   // 0x000000014AF2F360
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014197D3C0
bool sub_000000014197D3C0(int nArg1)
{
    LogWrite("PlatformServices", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 414, "IsVirtualUser");
    return ((Bits8_6_1*)&((Object_14197D3C0*)&((Array_141982570*)g_000000014AF2F360)->operator[]((long long)nArg1))->n00)->b;
}
