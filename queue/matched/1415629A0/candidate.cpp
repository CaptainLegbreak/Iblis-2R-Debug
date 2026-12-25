// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1415629A0)(void*, void*);
struct IAllocator_415AEB00;
struct Object_1415629A0;
struct Object_1415629A0_1;
struct Object_1415629A0_1
{
    char _unk0x00[0x20];
    Fn_1415629A0 p20;                       // 0x20
};
struct Object_1415629A0
{
    void* p00;                              // 0x00
    Object_1415629A0* p08;                  // 0x08
};
struct IAllocator_415AEB00
{
    Object_1415629A0_1* pVtbl;              // 0x00
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001415629A0
void sub_00000001415629A0(void* pArg1, void* pArg2)
{
    Object_1415629A0* pLocal1 = nullptr;
    for (Object_1415629A0* pLocal2 = *(Object_1415629A0**)pArg1; pLocal2; pLocal2 = pLocal2->p08)
    {
        (void)(pLocal2 || (_wassert((wchar_t const*)L"ptNode", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundUtil.cpp", 482), 0));
        if (pLocal2->p00 == pArg2)
        {
            if (*(Object_1415629A0**)pArg1 == pLocal2)
                *(Object_1415629A0**)pArg1 = pLocal2->p08;
            if (pLocal1)
                pLocal1->p08 = pLocal2->p08;
            IAllocator_415AEB00* pLocal3 = FOG_GetAllocator();
            pLocal3->pVtbl->p20(pLocal3, pLocal2);
            break;
        }
        pLocal1 = pLocal2;
    }
}
