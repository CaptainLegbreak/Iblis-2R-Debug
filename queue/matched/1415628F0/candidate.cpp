// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1415628F0)(void*, int, int);
struct D2ClientStrc;
struct IAllocator_415AEB00;
struct Object_1415628F0;
struct Object_1415628F0_1;
struct Object_1415628F0_1
{
    char _unk0x00[0x8];
    Fn_1415628F0 p08;                       // 0x08
};
struct Object_1415628F0
{
    void* p00;                              // 0x00
    Object_1415628F0* p08;                  // 0x08
};
struct D2ClientStrc
{
    Object_1415628F0* p00;                  // 0x00
};
struct IAllocator_415AEB00
{
    Object_1415628F0_1* pVtbl;              // 0x00
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x00000001415628F0
void sub_00000001415628F0(D2ClientStrc* pArg1, void* pArg2)
{
    IAllocator_415AEB00* pLocal1 = FOG_GetAllocator();
    Object_1415628F0* pLocal2 = (Object_1415628F0*)pLocal1->pVtbl->p08(pLocal1, 16, 16);
    Object_1415628F0 tLocal3 = {};
    *pLocal2 = tLocal3;
    pLocal2->p08 = pArg1->p00;
    pLocal2->p00 = pArg2;
    pArg1->p00 = pLocal2;
}
