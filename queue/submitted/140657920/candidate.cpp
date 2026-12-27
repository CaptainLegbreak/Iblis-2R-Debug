// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct UNIT;
struct D2ShrinesTxt;
struct Object_140657920_1;
struct Object_140657920_2;
struct D2ShrinesTxt
{
    unsigned char nCode;                // 0x00
};
struct Object_140657920_1
{
    long long _unk0x00[4];
};
struct Object_140657920_2
{
    void* p00;                          // 0x00
};

extern int g_0000000149971900;   // 0x0000000149971900
void* sub_00000001409FC830(UNIT*);   // 0x00000001409FC830
// iblis: differs the types here are placeholders, and the code is the same
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

extern Object_140657920_1 g_0000000145C63ED0[];   // 0x0000000145C63ED0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140657920
void sub_0000000140657920(void* pArg1)
{
    D2ShrinesTxt* pLocal1 = (D2ShrinesTxt*)sub_00000001409FC830((UNIT*)pArg1);
    pLocal1 || (_wassert(L"ptShrineData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 964), 0);
    pLocal1->nCode < g_0000000149971900 || (_wassert(L"ptShrineData->bCode < sgnShrineChartSize", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 965), 0);
    Object_140657920_2* pLocal2 = (Object_140657920_2*)(g_0000000145C63ED0 + (pLocal1->nCode));
    if (pLocal2->p00)
    {
        ((void (*)(void*, void*))pLocal2->p00)(pArg1, pLocal1);
    }
}
