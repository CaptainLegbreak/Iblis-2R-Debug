// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14053C910;
struct Object_14053C910_1;
struct Object_14053C910_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0xA8];
    Object_14053C910_1* pB0;                // 0xB0
};
struct Object_14053C910
{
    char _unk0x00[0x440];
    Object_14053C910_1* p440;               // 0x440
};

void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014053C910
int sub_000000014053C910(void* pArg1, int nArg2)
{
    Object_14053C910* pLocal1 = (Object_14053C910*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptGfxInfo", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 791), 0));
    Object_14053C910_1* pLocal2 = pLocal1->p440;
    while (pLocal2)
    {
        if (pLocal2->n04 == nArg2)
            return 1;
        pLocal2 = pLocal2->pB0;
    }
    return 0;
}
