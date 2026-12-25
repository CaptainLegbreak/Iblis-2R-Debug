// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) void* __stdcall CreateJobObjectW(int, int);
extern "C" __declspec(dllimport) void __stdcall SetInformationJobObject(void*, int, void*, int);
struct Object_143794BC0;
struct Object_143794BC0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    int n10;                            // 0x10
    char _unk0x14[0x7C];
};


// 0x0000000143794BC0
void* sub_0000000143794BC0(void* pArg1)
{
    void* pLocal1 = CreateJobObjectW(0, 0);
    Object_143794BC0 tLocal2;
    tLocal2.n00 = 0;
    __stosb((unsigned char*)(&tLocal2.n04), 0, 140);
    tLocal2.n10 = 0x2000;
    SetInformationJobObject(pLocal1, 9, &tLocal2, 144);
    return pLocal1;
}
