// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E93F90;
struct Object_143E93F90
{
    char _unk0x00[0x110];
};

void* sub_000000014378F020(void*);   // 0x000000014378F020
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
int D2CMPSpriteBuildName(void*, void*);   // 0x0000000143E94DD0
void* sub_0000000143E95CF0(void*);   // 0x0000000143E95CF0

// 0x0000000143E93F90
void* sub_0000000143E93F90(void* pArg1)
{
    (void)(pArg1 || (_wassert((const wchar_t*)L"ptCelContext", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x651), 0));
    if (!pArg1)
        return nullptr;
    Object_143E93F90 tLocal1;
    if (!D2CMPSpriteBuildName(pArg1, &tLocal1))
        return nullptr;
    void* pLocal2 = sub_000000014378F020(&tLocal1);
    return sub_0000000143E95CF0(pLocal2);
}
