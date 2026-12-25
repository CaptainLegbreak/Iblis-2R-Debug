// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14062B340;
struct UNIT;
struct Object_14062B340
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

int sub_000000014062B220(void*, void*, void*, void*);   // 0x000000014062B220
// iblis: differs this caller does not show the class behind the pointer
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014062B340
int sub_000000014062B340(unsigned char nArg1, UNIT* pArg2, Object_14062B340* pArg3)
{
    Object_14062B340* pLocal1 = pArg3;
    (void)(pLocal1 && pLocal1->p10 || (_wassert((const wchar_t*)L"ptData && ptData->ptStats", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1423), 0));
    if (UnitGetType(pArg2) != 1)
        return 0;
    if (!sub_000000014062B220(pLocal1->p00, pLocal1->p08, pArg2, pLocal1->p10))
        return 0;
    return 1;
}
