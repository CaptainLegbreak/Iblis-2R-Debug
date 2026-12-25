// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090B530;
struct Object_14090B530_1;
struct Object_14090B530_2;
struct Object_14090B530
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_14090B530_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_14090B530_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void sub_00000001409D1750(int, int, void*, void*);   // 0x00000001409D1750
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090B530
int sub_000000014090B530(void* pArg1, Object_14090B530_2* pArg2)
{
    Object_14090B530* pLocal1 = (Object_14090B530*)pArg1;
    pLocal1 || (_wassert(L"pRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 479), 0);
    Object_14090B530_1* pLocal2 = (Object_14090B530_1*)(&pLocal1->n80);
    int nLocal3;
    sub_00000001409D1750(pLocal2->n10, pLocal2->n14, &nLocal3, &pArg2->n04);
    sub_00000001409D1750(pLocal2->n10, pLocal2->n14 + pLocal2->n1C, &pArg2->n00, &nLocal3);
    sub_00000001409D1750(pLocal2->n10 + pLocal2->n18, pLocal2->n14, &pArg2->n08, &nLocal3);
    sub_00000001409D1750(pLocal2->n10 + pLocal2->n18, pLocal2->n14 + pLocal2->n1C, &nLocal3, &pArg2->n0C);
    pArg2->n04 <= pArg2->n0C || (_wassert(L"prc->top <= prc->bottom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 489), 0);
    if (pArg2->n00 > pArg2->n08)
    {
        _wassert(L"prc->left <= prc->right", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 490);
        return 0;
    }
}
