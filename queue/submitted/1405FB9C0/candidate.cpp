// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1405FB9C0)(void*, void*);
struct IAllocator_415AEB00;
struct Object_1405FB9C0;
struct Object_1405FB9C0
{
    char _unk0x00[0x20];
    Fn_1405FB9C0 p20;                       // 0x20
};
struct IAllocator_415AEB00
{
    Object_1405FB9C0* pVtbl;                // 0x00
};

void TEXT_FreeTextLines(void*);   // 0x00000001405FB710
class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001405FB9C0
void sub_00000001405FB9C0(void** pArg1)
{
    if (!pArg1)
        return;
    (void)(pArg1 || (_wassert((const wchar_t*)L"pParsedText", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x556), 0));
    TEXT_FreeTextLines(*pArg1);
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    pLocal1->pVtbl->p20(pLocal1, pArg1);
}
