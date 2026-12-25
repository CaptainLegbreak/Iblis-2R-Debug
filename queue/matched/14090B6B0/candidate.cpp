// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090B6B0;
struct Object_14090B6B0_1;
struct Object_14090B6B0_2;
struct Object_14090B6B0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14090B6B0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14090B6B0
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090B6B0
int sub_000000014090B6B0(Object_14090B6B0* pArg1, Object_14090B6B0_2* pArg2)
{
    Object_14090B6B0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"pRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 498), 0));
    Object_14090B6B0_1* pLocal2 = (Object_14090B6B0_1*)(&pLocal1->n80);
    pArg2->n04 = pLocal2->n04;
    pArg2->n0C = pLocal2->n04 + pLocal2->n0C;
    pArg2->n00 = pLocal2->n00;
    pArg2->n08 = pLocal2->n00 + pLocal2->n08;
    (void)(pArg2->n04 <= pArg2->n0C || (_wassert((wchar_t const*)L"prc->top <= prc->bottom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 506), 0));
    if (pArg2->n00 > pArg2->n08)
    {
        _wassert((wchar_t const*)L"prc->left <= prc->right", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 507);
        return 0;
    }
}
