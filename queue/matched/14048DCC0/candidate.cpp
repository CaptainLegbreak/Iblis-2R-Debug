// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14048DCC0)(void*, void*);
struct Object_14048DCC0;
struct Object_14048DCC0
{
    char _unk0x00[0x20];
    Fn_14048DCC0 p20;                       // 0x20
};
struct IAllocator_415AEB00
{
    Object_14048DCC0* pVtbl;                // 0x00
};

void sub_0000000140711AB0(void*);   // 0x0000000140711AB0
// iblis: differs this caller does not show the class behind the pointer
class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014048DCC0
void sub_000000014048DCC0(void* pArg1)
{
    (void)(pArg1 || (_wassert((const wchar_t*)L"hView", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 279), 0));
    void* pLocal1 = pArg1;
    sub_0000000140711AB0(pLocal1);
    IAllocator_415AEB00* pLocal2 = bc::AllocatorInstance();
    pLocal2->pVtbl->p20(pLocal2, pArg1);
}
