// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct UNIT;
struct D2ShrinesTxt;
struct Object_140659310_1;
struct Object_140659310_2;
struct Object_140659310_3;
struct D2ShrinesTxt
{
    unsigned char nCode;                // 0x00
};
struct Object_140659310_1
{
    char _unk0x00[0x12E];
    unsigned char n12E;                 // 0x12E
};
struct Object_140659310_2
{
    int n00;                            // 0x00
};
struct Object_140659310_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
};

extern int g_0000000149971900;   // 0x0000000149971900
void* UnitGetFromId(int, int);   // 0x000000014039C750
void* sub_0000000140659250(void*, void*);   // 0x0000000140659250
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F8C20(void*);   // 0x00000001409F8C20
void* sub_00000001409FC830(UNIT*);   // 0x00000001409FC830
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

extern Object_140659310_3 g_0000000145C63ED0[];   // 0x0000000145C63ED0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140659310
void sub_0000000140659310(void* pArg1, Object_140659310_2* pArg2)
{
    int nLocal1 = 0;
    void* pLocal2 = pArg1;
    D2ShrinesTxt* pLocal3 = 0;
    if (sub_00000001409F8C20(pLocal2))
    {
        pLocal3 = (D2ShrinesTxt*)sub_00000001409FC830((UNIT*)pLocal2);
        nLocal1 = pLocal3->nCode;
    }
    else
    {
        unsigned int nLocal4 = UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 942);
        unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140659310_1* pLocal6 = (Object_140659310_1*)sub_0000000140A82780(nLocal5, nLocal4);
        nLocal1 = pLocal6->n12E;
    }
    void* pLocal7 = UnitGetFromId(pArg2->n00, 0);
    pLocal7 || (_wassert(L"hPlayer", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 947), 0);
    if (!pLocal7)
    {
        return;
    }
    if (nLocal1 > 0 && nLocal1 < g_0000000149971900 && g_0000000145C63ED0[nLocal1].p08)
    {
        ((void (*)(void*, void*, void*))((Object_140659310_3*)((void*)""))[nLocal1].p08)(pLocal2, pLocal7, pLocal3);
    }
    sub_0000000140659250(pLocal2, pLocal7);
}
