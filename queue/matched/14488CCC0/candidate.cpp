// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14488D010;
struct Value_1403353E0;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};

extern char g_0000000148FE179D[];   // 0x0000000148FE179D
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* c_str(void*);   // 0x000000014033DC20
int sub_000000014197C4A0();   // 0x000000014197C4A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014488D010(Object_14488D010*, void*, const Value_1403353E0&, unsigned char);   // 0x000000014488D010
// iblis: differs an object made on the spot is handed on

// 0x000000014488CCC0
void sub_000000014488CCC0(void* pArg1, void* pArg2)
{
    unsigned char nLocal2;
    int nLocal1 = !sub_000000014197C4A0() ? sub_000000014488D010((Object_14488D010*)pArg1, pArg2, { g_0000000148FE179D, (unsigned long long)Allocator_143E5C680(&nLocal2) }, 1) : 0;
    if (nLocal1)
    {
        LogWrite("\"CAuthHandler\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 0x430, "Failed to clear %s Tassadar token", c_str(pArg2));
        return;
    }
    LogWrite("\"CAuthHandler\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 0x434, "Cleared %s Tassadar token", c_str(pArg2));
}
