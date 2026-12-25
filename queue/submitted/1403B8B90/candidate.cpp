// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

typedef void* (*Fn_1403B8B90)(void*, void*, int);
typedef void (*Fn_1403B8B90_1)(void*, void*);
struct IAllocator_415AEB00;
struct Object_1403B8B90;
struct sub_00000001403BB7C0_State;
struct Object_1403B8B90
{
    char _unk0x00[0x8];
    Fn_1403B8B90 p08;                       // 0x08
    char _unk0x10[0x10];
    Fn_1403B8B90_1 p20;                     // 0x20
};
struct sub_00000001403BB7C0_State
{
    unsigned char n00;                      // 0x00
};
struct IAllocator_415AEB00
{
    Object_1403B8B90* pVtbl;                // 0x00
};

void sub_00000001403B9B00(void*, int);   // 0x00000001403B9B00
sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
int sub_0000000143749BA0(void*, void*, void*, void*);   // 0x0000000143749BA0
int sub_000000014374AC40(void*, void*, void*, void*);   // 0x000000014374AC40

// 0x00000001403B8B90
void sub_00000001403B8B90(void* pArg1, ...)
{
    if (!sub_00000001403C13A0()->n00)
        return;
    va_list pLocal1;
    va_start(pLocal1, pArg1);
    int nLocal2 = sub_000000014374AC40(nullptr, nullptr, pArg1, pLocal1);
    va_end(pLocal1);
    va_start(pLocal1, pArg1);
    IAllocator_415AEB00* pLocal3 = FOG_GetAllocator();
    void* pLocal4 = pLocal3->pVtbl->p08(pLocal3, (void*)(long long)(nLocal2 + 1), 16);
    sub_0000000143749BA0(pLocal4, (void*)(long long)(nLocal2 + 1), pArg1, pLocal1);
    va_end(pLocal1);
    sub_00000001403B9B00(pLocal4, 1);
    IAllocator_415AEB00* pLocal5 = FOG_GetAllocator();
    pLocal5->pVtbl->p20(pLocal5, pLocal4);
}
