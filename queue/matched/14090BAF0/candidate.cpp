// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090BAF0;
struct Object_14090BAF0_1;
struct Object_14090BAF0_2;
struct Object_14090BAF0_3;
struct Object_14090BAF0_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_14090BAF0_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_14090BAF0_1
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_14090BAF0
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090BAF0
int sub_000000014090BAF0(Object_14090BAF0* pArg1, Object_14090BAF0_1* pArg2)
{
    Object_14090BAF0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptFirst", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 336), 0));
    Object_14090BAF0_1* pLocal2 = pArg2;
    (void)(pLocal2 || (_wassert((wchar_t const*)L"ptSecond", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 339), 0));
    Object_14090BAF0_2* pLocal3 = (Object_14090BAF0_2*)(&pLocal1->n80);
    Object_14090BAF0_3* pLocal4 = (Object_14090BAF0_3*)(&pLocal2->n80);
    if (pLocal3->n10 > pLocal4->n10 + pLocal4->n18)
        return 0;
    if (pLocal3->n10 + pLocal3->n18 < pLocal4->n10)
        return 0;
    if (pLocal3->n14 > pLocal4->n14 + pLocal4->n1C)
        return 0;
    if (pLocal3->n14 + pLocal3->n1C < pLocal4->n14)
        return 0;
    return 1;
}
