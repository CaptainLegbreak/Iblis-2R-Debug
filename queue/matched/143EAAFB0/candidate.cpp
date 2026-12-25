// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143EAAFB0)(void*, void*);
struct IAllocator_415AEB00;
struct Object_143EAAFB0;
struct Object_143EAB080_1;
struct Object_143EB9EE0;
struct Object_143EAAFB0
{
    char _unk0x00[0x20];
    Fn_143EAAFB0 p20;                       // 0x20
};
struct Object_143EAB080_1
{
    char _unk0x00[0x108];
    void* p108;                             // 0x108
    void* p110;                             // 0x110
    Object_143EAB080_1* p118;               // 0x118
};
struct IAllocator_415AEB00
{
    Object_143EAAFB0* pVtbl;                // 0x00
};

extern Object_143EAB080_1* g_000000014B83A3F0;   // 0x000000014B83A3F0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void sub_0000000143EB69A0(void*, int);   // 0x0000000143EB69A0
void sub_0000000143EB9EE0(Object_143EB9EE0**);   // 0x0000000143EB9EE0

// 0x0000000143EAAFB0
void sub_0000000143EAAFB0()
{
    Object_143EAB080_1* pLocal1 = g_000000014B83A3F0;
    Object_143EAB080_1* pLocal2 = nullptr;
    while (pLocal1)
    {
        pLocal2 = pLocal1->p118;
        sub_0000000143EB69A0(pLocal1->p108, 0);
        pLocal1->p108 = nullptr;
        sub_0000000143EB9EE0((Object_143EB9EE0**)pLocal1->p110);
        pLocal1->p110 = nullptr;
        IAllocator_415AEB00* pLocal3 = FOG_GetAllocator();
        pLocal3->pVtbl->p20(pLocal3, pLocal1);
        pLocal1 = pLocal2;
    }
    g_000000014B83A3F0 = nullptr;
}
