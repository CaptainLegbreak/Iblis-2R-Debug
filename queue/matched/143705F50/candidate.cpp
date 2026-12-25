// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) void __stdcall GlobalMemoryStatusEx(void*);
struct Object_143705F50;
struct Object_143705F50
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x23];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x8];
};


// 0x0000000143705F50
void* sub_0000000143705F50()
{
    Object_143705F50 tLocal1;
    tLocal1.n00 = 64;
    __stosb((unsigned char*)(&tLocal1.n04), 0, 60);
    GlobalMemoryStatusEx(&tLocal1);
    return (void*)((char*)tLocal1.p28 - (char*)tLocal1.p30);
}
