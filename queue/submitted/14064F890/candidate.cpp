// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_14064F890;
struct Object_14064F890_1;
struct UNIT;
struct Object_14064F890_1
{
    char _unk0x00[0x18];
};
#pragma pack(push, 1)
struct Object_14064F890
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    int n09;                                // 0x09
    unsigned char n0D;                      // 0x0D
};
#pragma pack(pop)
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sUnitItemAddNewUnitEx(unsigned char, void*, void*, unsigned short, unsigned short, int, int);   // 0x00000001406516E0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390
bool sub_0000000140C6BCC0(void*, int);   // 0x0000000140C6BCC0
bool sub_0000000140C6BD10(void*, void*);   // 0x0000000140C6BD10
void* sub_0000000140C6BE50(UNIT*, int);   // 0x0000000140C6BE50
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014064F890
void sub_000000014064F890(Object_14064F890* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = UnitGetControl(sub_0000000140367E00()) ? UNITS_GetDataSet((UNIT const*)UnitGetControl(sub_0000000140367E00())) : GetGlobalInitParams()->n9CF;
    Object_14064F890_1 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
    UNIT* pLocal4 = (UNIT*)sub_000000014039C750(pArg1->n09, pArg1->n08);
    (void)(pLocal4 || (_wassert((wchar_t const*)L"proxy", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xD3A), 0));
    if (!pLocal4)
        return;
    UNIT* pLocal5 = (UNIT*)sub_000000014039C750(pArg1->n04, 4);
    if (!pLocal5)
        pLocal5 = (UNIT*)sUnitItemAddNewUnitEx(nLocal2, pArg1, &tLocal3, 0, 0, 0, 0);
    int nLocal6 = UNITS_GetUnitClassId(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xD46);
    if (!sub_0000000140C6BCC0(pLocal4, nLocal6))
    {
        sub_0000000140C6BD10(pLocal4, pLocal5);
        return;
    }
    sub_0000000140C6BE50(pLocal4, nLocal6);
}
