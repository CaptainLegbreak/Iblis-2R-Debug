// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A09E70;
struct Object_140A09E70
{
    char _unk0x00[0x20];
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
};

void* sub_000000014090D9B0(void*);   // 0x000000014090D9B0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000140A09E70
void sub_0000000140A09E70(void* pArg1, float* pArg2, float* pArg3, float* pArg4, int* pArg5)
{
    Object_140A09E70* pLocal1 = (Object_140A09E70*)sub_000000014090D9B0(pArg1);
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptEnv", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 707), 0));
    *pArg2 = pLocal1->f20;
    *pArg3 = pLocal1->f24;
    *pArg4 = pLocal1->f28;
    *pArg5 = 0;
}
