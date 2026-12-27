// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140659120;
struct Object_140659120_1;
struct Object_140659120_2;
struct Object_140659120
{
    unsigned char n00;                  // 0x00
};
struct Object_140659120_1
{
    long long _unk0x00[4];
};
struct Object_140659120_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
};

extern int g_0000000149971900;   // 0x0000000149971900
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void sub_000000014053C230(UNIT*, int, int);   // 0x000000014053C230
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

extern Object_140659120_1 g_0000000145C63ED0[];   // 0x0000000145C63ED0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140659120
void OBJECT_InitShrineOverlays(void* pArg1, Object_140659120* pArg2)
{
    pArg2->n00 < g_0000000149971900 || (_wassert(L"ptShrineData->bCode < sgnShrineChartSize", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 894), 0);
    Object_140659120_2* pLocal1 = (Object_140659120_2*)(g_0000000145C63ED0 + (pArg2->n00));
    if (pLocal1->n10 != -1)
    {
        sub_000000014053C230((UNIT*)pArg1, 0, pLocal1->n10);
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014053BCA0(pArg1, pLocal1->n10, 3, 0, 0, 0, 0);
        }
    }
    if (pLocal1->n14 != -1)
    {
        sub_000000014053C230((UNIT*)pArg1, 0, pLocal1->n14);
        if (!UnitGetMode((UNIT const*)pArg1))
        {
            sub_000000014053BCA0(pArg1, pLocal1->n14, 3, 0, 0, 0, 0);
        }
    }
}
