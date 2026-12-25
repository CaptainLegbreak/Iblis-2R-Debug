// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct D2ClientGlobalsStrc;
struct IAllocator_415AEB00;
struct Object_140379C10;
struct Object_140390BD0;
struct Object_1419EB5E0;
struct UNIT;
struct Object_14036C4E0;
struct Object_14036C4E0_1;
struct Object_14036C4E0_2;
struct Object_14036C4E0_3;
struct Object_14036C4E0_4;
struct Object_14036C4E0_5;
struct Object_14036C4E0_6;
struct Object_14036C4E0_7;
struct Object_14036C4E0_8;
struct Object_14036C4E0_9;
struct Object_14036C4E0
{
    void* p00;                          // 0x00
};
#pragma pack(push, 1)
struct Object_14036C4E0_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
    char _unk0x9D0[0x156];
    int nB26;                           // 0xB26
};
#pragma pack(pop)
struct Object_14036C4E0_2
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};
struct Object_14036C4E0_3
{
    void* _unk0x00[5];
};
struct Object_14036C4E0_4
{
    void* _unk0x00[5];
};
struct Object_14036C4E0_5
{
    void* _unk0x00[5];
};
struct Object_14036C4E0_6
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x10F];
    unsigned char n120;                 // 0x120
    unsigned char n121;                 // 0x121
    unsigned short n122;                // 0x122
    unsigned char n124;                 // 0x124
    char _unk0x125[0x3];
    unsigned char n128;                 // 0x128
    char _unk0x129[0x17];
    unsigned char n140;                 // 0x140
};
struct Object_14036C4E0_7
{
    long long _unk0x00[5];
};
struct Object_14036C4E0_8
{
    long long _unk0x00[2];
};
struct Object_14036C4E0_9
{
    long long _unk0x00[2];
};
struct Interface_14036C4E0
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
struct Class_140387C60
{
    void* operator=(void*);   // 0x0000000140387C60
    void* _unk0x00[1];
};
extern void* g_0000000149D2BAA0;   // 0x0000000149D2BAA0
extern void* g_0000000149D2BAB0;   // 0x0000000149D2BAB0
extern unsigned char g_0000000149D2BAB8;   // 0x0000000149D2BAB8
extern int gfGameRunning;   // 0x0000000149D2BB08
extern int g_0000000149D2BB14;   // 0x0000000149D2BB14
extern int g_0000000149D2BB18;   // 0x0000000149D2BB18
extern int gnGameType;   // 0x0000000149D2BB1C
extern char g_0000000149D2BB98[];   // 0x0000000149D2BB98
extern char g_0000000149D2C0C8[];   // 0x0000000149D2C0C8
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
extern int g_0000000149D2C144;   // 0x0000000149D2C144
extern char g_0000000149D2C19E;   // 0x0000000149D2C19E
extern void* g_0000000149D2C1A0;   // 0x0000000149D2C1A0
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void common_end_thread(int);   // 0x00000001403681F0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000140369580();   // 0x0000000140369580
void sub_0000000140369FB0();   // 0x0000000140369FB0
void sub_000000014036A040(int);   // 0x000000014036A040
void sub_000000014036ADC0(int);   // 0x000000014036ADC0
void sub_000000014036AEA0(unsigned char);   // 0x000000014036AEA0
void sub_000000014036B130(int, int);   // 0x000000014036B130
void* sub_000000014036B3B0();   // 0x000000014036B3B0
void sub_000000014036CF90(void*, int);   // 0x000000014036CF90
void sub_000000014036CFC0(void*, int);   // 0x000000014036CFC0
void sub_000000014036D0C0(void*, int);   // 0x000000014036D0C0
void sub_000000014036D110(void**, int);   // 0x000000014036D110
void sub_000000014036FF40(long long*, unsigned char);   // 0x000000014036FF40
void sub_0000000140370EC0(void*);   // 0x0000000140370EC0
void sub_0000000140371310(void*);   // 0x0000000140371310
void sub_00000001403719D0(void*);   // 0x00000001403719D0
void* sub_0000000140379C10_Arg(Object_140379C10*, void*);   // 0x0000000140379C10
void sub_0000000140386F50(void*);   // 0x0000000140386F50
void sub_000000014038F3C0(unsigned char);   // 0x000000014038F3C0
void sub_0000000140390210(void*, void*);   // 0x0000000140390210
void* sub_0000000140390BD0(Object_140390BD0*);   // 0x0000000140390BD0
void* sub_0000000140390C30();   // 0x0000000140390C30
void sub_00000001403966E0(void*);   // 0x00000001403966E0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001403995F0(void*, void*);   // 0x00000001403995F0
void sub_0000000140399A30(void*);   // 0x0000000140399A30
void* sub_000000014039A820();   // 0x000000014039A820
void sub_000000014039C920(UNIT*, unsigned char);   // 0x000000014039C920
int sub_00000001403EFD80();   // 0x00000001403EFD80
void sub_00000001403F2EE0(int);   // 0x00000001403F2EE0
void sub_0000000140403DD0();   // 0x0000000140403DD0
void UIDrawLoadScreen(unsigned char);   // 0x0000000140403F60
void* sub_0000000140453190();   // 0x0000000140453190
void sub_0000000140468670();   // 0x0000000140468670
void sub_000000014046D3C0(int);   // 0x000000014046D3C0
void sub_0000000140483680(int);   // 0x0000000140483680
void* sub_000000014048DB20();   // 0x000000014048DB20
void sub_000000014048DFB0(void*, int, int);   // 0x000000014048DFB0
void sub_0000000140491270();   // 0x0000000140491270
void sub_0000000140491E50();   // 0x0000000140491E50
void sub_0000000140498730(unsigned char);   // 0x0000000140498730
void sub_00000001404AD4A0();   // 0x00000001404AD4A0
void* sub_00000001404AFD90();   // 0x00000001404AFD90
void* sub_00000001404E6190();   // 0x00000001404E6190
void sub_00000001404E6290();   // 0x00000001404E6290
void sub_00000001404EAC50();   // 0x00000001404EAC50
void sub_00000001404EB2B0();   // 0x00000001404EB2B0
int sub_0000000140512850();   // 0x0000000140512850
void sub_0000000140562AB0();   // 0x0000000140562AB0
void sub_000000014056C110();   // 0x000000014056C110
void sub_000000014057C070();   // 0x000000014057C070
void* DesecrateGetNextZoneStartTime(void*);   // 0x0000000140A0D460
void* DesecrateGetUpcomingBreakStartTime(void*);   // 0x0000000140A0D5A0
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_0000000140BE2490(int);   // 0x0000000140BE2490
int sub_0000000140BE2540();   // 0x0000000140BE2540
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void sub_00000001419694D0(int, void*);   // 0x00000001419694D0
void* sub_00000001419EA830(float);   // 0x00000001419EA830
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void sub_00000001419EB5E0(Object_1419EB5E0*, void*, void*);   // 0x00000001419EB5E0
void sub_0000000142A485A0(void*, int);   // 0x0000000142A485A0
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}
int sub_0000000143701630();   // 0x0000000143701630
void sub_0000000143C536D0(void*, void*, int, unsigned char, unsigned short, unsigned char, unsigned char, void*);   // 0x0000000143C536D0
void sub_0000000143E927C0();   // 0x0000000143E927C0
void D2Win_10157();   // 0x0000000143EAA510

// 0x000000014036C4E0
void* sub_000000014036C4E0()
{
    sub_000000014036A040(0);
    sub_00000001403966E0(sub_000000014036B3B0());
    void* pLocal1 = sub_000000014036B3B0();
    sub_00000001403995F0(pLocal1, (void*)100);
    if (gnGameType == 1 || gnGameType == 2)
    {
        if (sub_0000000140512850() & 0x2000)
        {
            sub_000000014036AEA0(2);
        }
        else
        {
            if (sub_0000000140512850() & 0x1000)
            {
                sub_000000014036AEA0(1);
            }
            else
            {
                sub_000000014036AEA0(0);
            }
        }
        sub_000000014036B130((sub_0000000140512850() & 0x200000) != 0, 0);
    }
    Object_14036C4E0 tLocal2 = {};
    g_0000000149D2C1A0 = tLocal2.p00;
    g_0000000149D2BB14 = 0;
    common_end_thread(0);
    sub_000000014039C920(0, 0);
    sub_0000000140369FB0();
    if (!g_0000000149D2BAB0)
    {
        g_0000000149D2BAB0 = sub_000000014048DB20();
    }
    sub_0000000140403DD0();
    UIDrawLoadScreen(1);
    if (!gnGameType || gnGameType == 6 || gnGameType == 8 || gnGameType == 5 || gnGameType == 7)
    {
        sub_0000000140483680(1);
    }
    unsigned char nLocal3 = ((Object_14036C4E0_1*)GetGlobalInitParams())->n9CF;
    sub_0000000140498730(nLocal3);
    D2Win_10157();
    sub_0000000143E927C0();
    sub_000000014046D3C0(1);
    void* pLocal4 = sub_0000000140390BD0((Object_140390BD0*)sub_0000000140A2E750());
    unsigned char nLocal5;
    sub_0000000140390210(pLocal4, &nLocal5);
    sub_000000014038F3C0(sub_00000001403EFD80() ? true : false);
    g_0000000149D2BB18 = sub_0000000143701630();
    g_0000000149D2C144 = sub_0000000143701630();
    ((Object_14036C4E0_2*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n14 = 0;
    sub_000000014048DFB0(g_0000000149D2BAB0, 0, 0);
    sub_00000001403F2EE0(0);
    sub_00000001404AD4A0();
    sub_0000000140491E50();
    sub_000000014057C070();
    void* pLocal6 = bc::AllocatorInstance();
    g_0000000149D2BAA0 = ((Interface_14036C4E0*)pLocal6)->vf1(8, 16);
    sub_000000014039A820();
    sub_00000001404AFD90();
    sub_0000000140468670();
    sub_0000000140491270();
    int nLocal7 = sub_0000000140BE2540();
    int nLocal8 = ((Object_14036C4E0_1*)GetGlobalInitParams())->nB26;
    if (nLocal8 > 0 && nLocal8 <= 8)
    {
        nLocal7 = nLocal8;
        void* pLocal9 = sub_0000000140453190();
        sub_0000000142A485A0(pLocal9, nLocal7);
    }
    sub_0000000140BE2490(nLocal7);
    sub_000000014036ADC0(0);
    gfGameRunning = 0;
    sub_00000001404EAC50();
    sub_00000001404EB2B0();
    if (gnGameType == 1 || gnGameType == 2)
    {
        sub_00000001404E6190();
    }
    else
    {
        sub_00000001404E6290();
    }
    g_0000000149D2BAB8 = 0;
    void* pLocal10 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal10, (void*)"Restart", (void*)sub_000000014036CF90);
    void* pLocal11 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal11, (void*)"ClearClientRoom", (void*)sub_000000014036CFC0);
    void* pLocal12 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal12, (void*)"SetMonsterColorOverride", (void*)sub_000000014036D0C0);
    void* pLocal13 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal13, (void*)"DrawTilePresetCoords", (void*)sub_000000014036D110);
    Object_14036C4E0_3 tLocal15;
    void* pLocal14 = &tLocal15;
    sub_00000001419694D0(0, sub_0000000140379C10_Arg((Object_140379C10*)pLocal14, (void*)sub_0000000140370EC0));
    Object_14036C4E0_4 tLocal17;
    void* pLocal16 = &tLocal17;
    sub_00000001419694D0(1, sub_0000000140379C10_Arg((Object_140379C10*)pLocal16, (void*)sub_0000000140371310));
    Object_14036C4E0_5 tLocal19;
    void* pLocal18 = &tLocal19;
    sub_00000001419694D0(0, sub_0000000140379C10_Arg((Object_140379C10*)pLocal18, (void*)sub_00000001403719D0));
    Object_14036C4E0_6* pLocal20 = (Object_14036C4E0_6*)sub_0000000140F53D60();
    if (pLocal20)
    {
        unsigned char nLocal21 = pLocal20->n128;
        unsigned char nLocal22 = pLocal20->n124;
        unsigned short nLocal23 = pLocal20->n122;
        unsigned char nLocal24 = pLocal20->n120;
        int nLocal25 = pLocal20->n121;
        void* pLocal26 = pLocal20->p08;
        Object_14036C4E0_7 tLocal27;
        unsigned char nLocal28;
        sub_00000001403353E0(&tLocal27, &pLocal20->n10, (unsigned long long)sub_0000000140335370(&nLocal28));
        sub_0000000143C536D0(&tLocal27, pLocal26, nLocal25, nLocal24, nLocal23, nLocal22, nLocal21, &pLocal20->n140);
        FreeBuffer(*(Buffer*)(&tLocal27));
    }
    g_0000000149D2C19E = 0;
    if (sub_0000000140369580())
    {
        sub_0000000140399A30(g_0000000149D2BB98);
        Object_14036C4E0_8 tLocal29;
        ((Class_140387C60*)g_0000000149D2BB98)->operator=(DesecrateGetUpcomingBreakStartTime(&tLocal29));
        sub_0000000140386F50(&tLocal29);
        sub_0000000140399A30(g_0000000149D2C0C8);
        Object_14036C4E0_9 tLocal30;
        ((Class_140387C60*)g_0000000149D2C0C8)->operator=(DesecrateGetNextZoneStartTime(&tLocal30));
        sub_0000000140386F50(&tLocal30);
        long long nLocal31 = (long long)sub_0000000140390C30();
        unsigned char nLocal32 = 0;
        sub_000000014036FF40(&nLocal31, 0);
    }
    sub_000000014056C110();
    sub_0000000140562AB0();
    return sub_00000001419EA830(1.0f);
}
