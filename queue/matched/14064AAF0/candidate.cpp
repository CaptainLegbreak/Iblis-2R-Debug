// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140651570;
struct Object_140651570_1;
struct UNIT;
struct Object_14064AAF0;
struct Object_14064AAF0_1;
struct Object_14064AAF0_2;
struct Object_14064AAF0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x5];
    unsigned char n08;                  // 0x08
};
struct Object_14064AAF0_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064AAF0_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    char _unk0x08[0x10];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_00000001403A0330(UNIT*, int);   // 0x00000001403A0330
void sub_0000000140650850(UNIT*);   // 0x0000000140650850
void* sub_0000000140651570(unsigned char, Object_140651570*, Object_140651570_1*, unsigned short, unsigned short, int);   // 0x0000000140651570
// iblis: differs the caller passes 6 arguments
void sub_00000001406528A0(void*);   // 0x00000001406528A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014064AAF0
void sub_000000014064AAF0(Object_14064AAF0* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 8);
    unsigned char nLocal2 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_14064AAF0_1*)GetGlobalInitParams())->n9CF;
    Object_14064AAF0_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n08, pLocal1, 0, &tLocal3);
    void* pLocal4 = sub_0000000140651570(nLocal2, (Object_140651570*)pArg1, (Object_140651570_1*)(&tLocal3), tLocal3.n04, tLocal3.n06, 0);
    pLocal4 || (_wassert(L"hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 966), 0);
    sub_0000000140650850((UNIT*)pLocal4);
    if (UnitGetMode((UNIT const*)pLocal4) == 3 && ITEMSDataTestFlagsDebug((UNIT*)pLocal4, 0x2000, 969, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"))
    {
        sub_00000001403A0330((UNIT*)pLocal4, 5);
        sub_00000001406528A0(pLocal4);
    }
}
