// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090B330;
struct Object_14090B330_1;
struct Object_14090B330_1
{
    char _unk0x00[0x18];
    Object_14090B330* p18;                  // 0x18
};
struct Object_14090B330
{
    char _unk0x00[0xB8];
    Object_14090B330* pB8;                  // 0xB8
};

int sub_000000014090BD20(void*, int, int);   // 0x000000014090BD20
// iblis: differs this caller does not show the class behind the pointer
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014090B330
void* sub_000000014090B330(Object_14090B330_1* pArg1, int nArg2, int nArg3)
{
    Object_14090B330* pLocal1 = pArg1->p18;
    while (pLocal1)
    {
        (void)(pLocal1 || (_wassert((const wchar_t*)L"pRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 429), 0));
        if (sub_000000014090BD20(pLocal1, nArg2, nArg3))
            return pLocal1;
        pLocal1 = pLocal1->pB8;
    }
    return nullptr;
}
