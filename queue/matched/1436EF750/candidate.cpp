// iblis: std:c++17
#include <new>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall ClientToScreen(void*, void*);
struct Object_1436EF750;
struct Object_1436EF750
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
struct Cb_Vec_1436F0A00
{
    Cb_Vec_1436F0A00(float, float);   // 0x0000000140539270
};

struct Self_sub_00000001436EF750
{
    Cb_Vec_1436F0A00 sub_00000001436EF750(Object_1436EF750 tArg3);
};

// 0x00000001436EF750
Cb_Vec_1436F0A00 Self_sub_00000001436EF750::sub_00000001436EF750(Object_1436EF750 tArg3)
{
    int nLocal1 = tArg3.n00;
    int nLocal2 = tArg3.n04;
    ClientToScreen(sub_0000000140340ED0(((void*)this)), &nLocal1);
    return Cb_Vec_1436F0A00{ (float)nLocal1, (float)nLocal2 };
}
