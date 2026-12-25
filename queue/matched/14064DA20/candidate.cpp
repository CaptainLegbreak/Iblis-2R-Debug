// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_14064DA20;
struct Object_14064DA20_1;
struct UNIT;
struct Object_14064DA20_1
{
    char _unk0x00[0x18];
};
struct Object_14064DA20
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140653820(void*, void*);   // 0x0000000140653820
void sub_00000001406539E0(void*, void*);   // 0x00000001406539E0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014064DA20
void sub_000000014064DA20(Object_14064DA20* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 8);
    unsigned char nLocal2 = sub_000000014039CEC0(sub_0000000140367E00()) ? UNITS_GetDataSet((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : sub_00000001403341C0()->n9CF;
    Object_14064DA20_1 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n08, pLocal1, 0, &tLocal3);
    UNIT* pLocal4 = (UNIT*)sub_000000014039C750(pArg1->n04, 4);
    (void)(pLocal4 || (_wassert((wchar_t const*)L"hItem", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x971), 0));
    if (!pLocal4)
        return;
    if (UNITS_GetUnitMode((UNIT const*)pLocal4) == 2)
    {
        sub_00000001406539E0(pArg1, &tLocal3);
        return;
    }
    if (UNITS_GetUnitMode((UNIT const*)pLocal4) == 4)
        sub_0000000140653820(pArg1, &tLocal3);
}
