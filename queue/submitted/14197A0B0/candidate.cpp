// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_141982570;
struct Object_14197A0B0;
struct Object_14197A0B0_1;
struct Object_14197A0B0_2;
struct Object_14197A0B0_3;
struct Object_14197A0B0_4;
struct Bits8_2_1 { unsigned char : 2; unsigned char b : 1; };
struct Bits8_4_1 { unsigned char : 4; unsigned char b : 1; };
struct Bits8_6_1 { unsigned char : 6; unsigned char b : 1; };
struct Object_14197A0B0
{
    char _unk0x00[0xD];
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x82];
    void* p90;                          // 0x90
};
struct Object_14197A0B0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14197A0B0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14197A0B0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14197A0B0_4
{
    unsigned char n00;                  // 0x00
};

struct Array_141982570
{
    Element_141982570& operator[](unsigned long long);   // 0x0000000141982570
    void* _unk0x00[1];
};
extern char g_000000014AF2F360[];   // 0x000000014AF2F360
int sub_0000000140BC0310(void*, void*, ...);   // 0x0000000140BC0310
void* OsGetMainWindow();   // 0x00000001436F0730
// iblis: differs the result is used here
void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014197A0B0
void sub_000000014197A0B0(int nArg1)
{
    LogWrite("PlatformServices", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 396, "AddVirtualUser");
    ((Object_14197A0B0*)&((Array_141982570*)g_000000014AF2F360)->operator[]((long long)nArg1))->p90 = (void*)(long long)nArg1;
    sub_0000000140BC0310(&((Object_14197A0B0*)&((Array_141982570*)g_000000014AF2F360)->operator[]((long long)nArg1))->n0D, (void*)"Virtual User %d", nArg1);
    Object_14197A0B0_1* pLocal1 = (Object_14197A0B0_1*)&((Array_141982570*)g_000000014AF2F360)->operator[]((long long)nArg1);
    ((Bits8_4_1*)&pLocal1->n00)->b = 1;
    Object_14197A0B0_2* pLocal2 = (Object_14197A0B0_2*)&((Array_141982570*)g_000000014AF2F360)->operator[]((long long)nArg1);
    ((Bits8_2_1*)&pLocal2->n00)->b = 1;
    Object_14197A0B0_3* pLocal3 = (Object_14197A0B0_3*)&((Array_141982570*)g_000000014AF2F360)->operator[]((long long)nArg1);
    ((Bits8_6_1*)&pLocal3->n00)->b = 1;
    sub_00000001436F0FF0(OsGetMainWindow(), 36, &((Object_14197A0B0_4*)((long long)nArg1))->n00, 0, 0, 0);
}
