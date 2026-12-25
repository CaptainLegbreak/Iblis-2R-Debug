// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090B000;
struct Object_14090B000_1;
struct Object_14090B000_2;
struct Object_14090B000_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_14090B000_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_14090B000
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090B000
int sub_000000014090B000(Object_14090B000* pArg1, void* pArg2)
{
    Object_14090B000* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"pPrimary", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 392), 0));
    Object_14090B000_1* pLocal2 = (Object_14090B000_1*)(&pLocal1->n80);
    Object_14090B000_2* pLocal3 = (Object_14090B000_2*)(&pLocal1->n80);
    if (pLocal2->n10 > pLocal3->n10 + pLocal3->n18)
        return 0;
    if (pLocal2->n10 + pLocal2->n18 < pLocal3->n10)
        return 0;
    if (pLocal2->n14 > pLocal3->n14 + pLocal3->n1C)
        return 0;
    if (pLocal2->n14 + pLocal2->n1C < pLocal3->n14)
        return 0;
    if (pLocal2->n10 == pLocal3->n10 + pLocal3->n18)
        return 1;
    if (pLocal2->n10 + pLocal2->n18 == pLocal3->n10)
        return 2;
    if (pLocal2->n14 == pLocal3->n14 + pLocal3->n1C)
        return 3;
    return 4;
}
