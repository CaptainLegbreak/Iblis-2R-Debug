// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090BD20;
struct Object_14090BD20_1;
struct Object_14090BD20
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_14090BD20_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090BD20
int sub_000000014090BD20(Object_14090BD20* pArg1, int nArg2, int nArg3)
{
    pArg1 || (_wassert(L"hRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 375), 0);
    Object_14090BD20_1* pLocal1 = (Object_14090BD20_1*)(&pArg1->n80);
    if (nArg2 >= pLocal1->n10 && nArg2 < pLocal1->n10 + pLocal1->n18 && nArg3 >= pLocal1->n14 && nArg3 < pLocal1->n14 + pLocal1->n1C)
    {
        return 1;
    }
    return 0;
}
