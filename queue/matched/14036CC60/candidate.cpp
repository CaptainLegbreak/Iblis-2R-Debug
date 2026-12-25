// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14036CC60)(void*, void*);
struct D2ClientGlobalsStrc;
struct D2DrlgActStrc;
struct IAllocator_415AEB00;
struct Object_14036CC60;
struct Object_14036CC60_1;
struct Object_140390BB0;
struct Object_140390C80;
struct Object_140390CE0;
struct Object_140399F60;
struct Object_14051F6B0;
struct Object_14090AF00;
struct Object_14036CC60_1
{
    char _unk0x00[0x20];
    Fn_14036CC60 p20;                       // 0x20
};
struct Object_14036CC60
{
    char _unk0x00[0x133];
    unsigned char n133;                     // 0x133
    char _unk0x134[0xC];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};
struct IAllocator_415AEB00
{
    Object_14036CC60_1* pVtbl;              // 0x00
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern void* g_0000000149D2BAA0;   // 0x0000000149D2BAA0
extern void* g_0000000149D2BAB0;   // 0x0000000149D2BAB0
extern unsigned char g_0000000149D2C141;   // 0x0000000149D2C141
extern int g_0000000149D2C158;   // 0x0000000149D2C158
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void sub_000000014036CAE0();   // 0x000000014036CAE0
void* sub_0000000140371B50();   // 0x0000000140371B50
void* sub_0000000140371B80();   // 0x0000000140371B80
void* sub_000000014038DFF0(void*);   // 0x000000014038DFF0
void sub_0000000140390130(void*, void*);   // 0x0000000140390130
void* sub_0000000140390BB0(Object_140390BB0*);   // 0x0000000140390BB0
float sub_0000000140390C80(Object_140390C80*);   // 0x0000000140390C80
float sub_0000000140390CE0(Object_140390CE0*);   // 0x0000000140390CE0
void* sub_0000000140398160(void*);   // 0x0000000140398160
void sub_0000000140399F60(Object_140399F60*, unsigned char);   // 0x0000000140399F60
void* sub_000000014039C3D0();   // 0x000000014039C3D0
void sub_000000014039F3F0();   // 0x000000014039F3F0
void sub_00000001403AC900();   // 0x00000001403AC900
void sub_0000000140401D00();   // 0x0000000140401D00
void sub_0000000140468750();   // 0x0000000140468750
void sub_000000014046D550();   // 0x000000014046D550
void sub_0000000140486E20();   // 0x0000000140486E20
void sub_000000014048DCC0(void*);   // 0x000000014048DCC0
void sub_0000000140491390();   // 0x0000000140491390
void sub_00000001404920C0();   // 0x00000001404920C0
void sub_0000000140498850(unsigned char);   // 0x0000000140498850
void* sub_00000001404BA630();   // 0x00000001404BA630
void sub_00000001404E9670();   // 0x00000001404E9670
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051F6B0(Object_14051F6B0*);   // 0x000000014051F6B0
int sub_000000014053E160();   // 0x000000014053E160
int sub_000000014053E170();   // 0x000000014053E170
void sub_0000000140562AB0();   // 0x0000000140562AB0
void sub_000000014056C110();   // 0x000000014056C110
void sub_00000001405784B0(int, void*);   // 0x00000001405784B0
void sub_000000014057C110();   // 0x000000014057C110
void sub_000000014090AF00(unsigned char, Object_14090AF00*);   // 0x000000014090AF00
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140A2E750();   // 0x0000000140A2E750
unsigned char sub_00000001419C59B0(int);   // 0x00000001419C59B0
bool sub_00000001419D5240();   // 0x00000001419D5240
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void sub_00000001419EB760(void*, void*);   // 0x00000001419EB760
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000143E312C0();   // 0x0000000143E312C0
float sub_0000000143E32EC0();   // 0x0000000143E32EC0
float sub_0000000143E32EE0();   // 0x0000000143E32EE0
void sub_0000000143E35E20();   // 0x0000000143E35E20
void sub_0000000143E93ED0();   // 0x0000000143E93ED0
void sub_0000000143EA7890();   // 0x0000000143EA7890

// 0x000000014036CC60
void sub_000000014036CC60()
{
    sub_000000014051F6B0((Object_14051F6B0*)sub_000000014051D4C0());
    void* pLocal1 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal1, (void*)"Restart");
    void* pLocal2 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal2, (void*)"ClearClientRoom");
    void* pLocal3 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal3, (void*)"SetMonsterColorOverride");
    void* pLocal4 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal4, (void*)"DrawTilePresetCoords");
    if (g_0000000149D2C158 == 0)
    {
        void* pLocal5 = sub_00000001404BA630();
        if (pLocal5)
        {
            Object_14036CC60 tLocal6;
            sub_00000001405784B0(1, &tLocal6);
            unsigned char nLocal7 = sub_00000001409A5180(pLocal5, 40, 12) ? true : false;
            unsigned char nLocal8 = tLocal6.n133 > 0 && !nLocal7 ? true : false;
            if (nLocal8)
            {
                Object_140390CE0* pLocal9 = (Object_140390CE0*)sub_0000000140371B50();
                Object_140399F60* pLocal10 = (Object_140399F60*)sub_0000000140398160(sub_000000014038DFF0(pLocal9));
                sub_0000000140399F60(pLocal10, 0);
                sub_0000000140390CE0(pLocal9);
            }
        }
        sub_0000000140390C80((Object_140390C80*)sub_0000000140371B80());
        sub_0000000143E32EC0();
    }
    else
        sub_0000000143E32EE0();
    sub_0000000143E35E20();
    g_0000000149D2C141 = 0;
    sub_0000000143E312C0();
    unsigned char nLocal11 = GetGlobalInitParams()->n9CF;
    sub_000000014057C110();
    sub_000000014036CAE0();
    sub_0000000140498850(nLocal11);
    sub_000000014039C3D0();
    sub_0000000140486E20();
    if (gpGlobal_007A0634)
        sub_000000014090AF00(nLocal11, (Object_14090AF00*)gpGlobal_007A0634);
    gpGlobal_007A0634 = nullptr;
    void* pLocal12 = sub_0000000140390BB0((Object_140390BB0*)sub_0000000140A2E750());
    unsigned char nLocal13;
    sub_0000000140390130(pLocal12, &nLocal13);
    sub_0000000143E93ED0();
    sub_0000000143EA7890();
    sub_000000014046D550();
    sub_000000014048DCC0(g_0000000149D2BAB0);
    g_0000000149D2BAB0 = nullptr;
    sub_000000014039F3F0();
    int nLocal14 = sub_000000014053E160();
    (void)(nLocal14 == 0 || (_wassert((wchar_t const*)L"nMemory == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0xA6E), 0));
    nLocal14 = sub_000000014053E170();
    (void)(nLocal14 == 0 || (_wassert((wchar_t const*)L"nMemory == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0xA70), 0));
    sub_00000001404E9670();
    sub_00000001403AC900();
    sub_0000000140401D00();
    sub_00000001404920C0();
    sub_0000000140468750();
    sub_0000000140491390();
    sub_00000001419C59B0(0);
    sub_00000001419D5240();
    sub_000000014056C110();
    sub_0000000140562AB0();
    IAllocator_415AEB00* pLocal15 = FOG_GetAllocator();
    Fn_14036CC60 pLocal16 = pLocal15->pVtbl->p20;
    void* pLocal17 = g_0000000149D2BAA0;
    pLocal16(pLocal15, pLocal17);
}
