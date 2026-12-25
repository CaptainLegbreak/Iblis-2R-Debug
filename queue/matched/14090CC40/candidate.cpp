// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090CC40;
struct Object_14090CC40_1;
struct Object_14090CC40_1
{
    char _unk0x00[0x8];
    Object_14090CC40_1* p08;                // 0x08
};
struct Object_14090CC40
{
    char _unk0x00[0x28];
    Object_14090CC40_1* p28;                // 0x28
};

void sub_000000014090F6C0(void*, void*);   // 0x000000014090F6C0
void* sub_0000000141A00380();   // 0x0000000141A00380
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014090CC40
void sub_000000014090CC40(Object_14090CC40* pArg1)
{
    Object_14090CC40* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 969), 0));
    Object_14090CC40_1* pLocal2 = pLocal1->p28;
    if (!pLocal2)
        return;
    while (pLocal2)
    {
        Object_14090CC40_1* pLocal3 = pLocal2;
        pLocal2 = pLocal2->p08;
        void* pLocal4 = sub_0000000141A00380();
        sub_000000014090F6C0(pLocal4, pLocal3);
    }
    pLocal1->p28 = nullptr;
}
