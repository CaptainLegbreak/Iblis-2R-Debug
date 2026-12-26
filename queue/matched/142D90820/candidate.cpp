// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14033A3B0;
struct Object_14049AC60;
struct Object_14101ABE0;
struct Object_14101E140;
struct Object_14106F570;
struct Object_142D75CF0;
struct Object_142D75DA0;
struct Object_142D89570;
struct Object_142D8BDE0;
struct Object_142D8E2E0;
struct Object_142D9C3D0_1;
struct Object_142D90820;
struct Object_142D90820_1;
struct Object_142D90820_2;
struct Object_142D90820_3;
struct Object_142D90820_4;
struct Object_142D90820_5;
struct Object_142D90820_6;
struct Object_142D90820_7;
struct Object_142D90820_8;
struct Object_142D90820_9;
struct Object_142D90820_10;
struct Object_142D90820_11;
struct Object_142D90820_12;
struct Object_142D90820_13;
struct Object_142D90820_14;
struct Object_142D90820_15;
struct Object_142D90820
{
    void* _unk0x00[2];
};
struct Object_142D90820_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x17];
    int nD0;                            // 0xD0
};
struct Object_142D90820_2
{
    void* _unk0x00[2];
};
struct Object_142D90820_3
{
    void* _unk0x00[2];
};
struct Object_142D90820_4
{
    void* _unk0x00[3];
};
struct Object_142D90820_5
{
    void* _unk0x00[3];
};
struct Object_142D90820_6
{
    char _unk0x00[0xB8];
    void* pB8;                          // 0xB8
};
struct Object_142D90820_7
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[32];
};
struct Object_142D90820_8
{
    long long _unk0x00[28];
};
struct Object_142D90820_9
{
    void* _unk0x00[2];
};
struct Object_142D90820_10
{
    void* _unk0x00[2];
};
struct Object_142D90820_11
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_142D90820_12
{
    void* _unk0x00[2];
};
struct Object_142D90820_13
{
    void* _unk0x00[2];
};
struct Object_142D90820_14
{
    void* _unk0x00[3];
};
struct Object_142D90820_15
{
    void* _unk0x00[4];
};

struct Class_14049A420
{
    void* operator->();   // 0x000000014049A420
    void* _unk0x00[1];
};
struct Class_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
    void* _unk0x00[1];
};
struct Temp_1410668D0
{
    ~Temp_1410668D0();   // 0x00000001410668D0
    void* _unk0x00[1];
};
struct Made_142D90820_8
{
    Made_142D90820_8(void*, int*, void*, int*, void*);   // 0x0000000142D8BDE0
    ~Made_142D90820_8();   // 0x0000000142D8E2E0
    long long _unk0x00[28];
};
extern unsigned char g_00000001479D0D27;   // 0x00000001479D0D27
extern char g_00000001479D6778[];   // 0x00000001479D6778
extern char g_00000001479D68C8[];   // 0x00000001479D68C8
extern char g_00000001479D68F0[];   // 0x00000001479D68F0
extern char g_00000001479D6938[];   // 0x00000001479D6938
extern char g_000000014B01C8B0[];   // 0x000000014B01C8B0
extern char g_000000014B01C8F0[];   // 0x000000014B01C8F0
extern char g_000000014B01C948[];   // 0x000000014B01C948
extern char g_000000014B01C9D8[];   // 0x000000014B01C9D8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
void sub_000000014049AC60(Object_14049AC60*);   // 0x000000014049AC60
int sub_0000000140B174B0(void*);   // 0x0000000140B174B0
void* sub_000000014101ABE0(Object_14101ABE0*, void*, unsigned char);   // 0x000000014101ABE0
void sub_000000014101E140(Object_14101E140*);   // 0x000000014101E140
bool sub_000000014106B240(void*);   // 0x000000014106B240
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
int sub_000000014106B5A0(void*);   // 0x000000014106B5A0
bool sub_000000014106F7E0(Object_14106F570*);   // 0x000000014106F7E0
void* sub_0000000141990CE0(void*);   // 0x0000000141990CE0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void* sub_0000000142CA16D0(void*, void*);   // 0x0000000142CA16D0
int sub_0000000142D75CF0(Object_142D75CF0*, unsigned char);   // 0x0000000142D75CF0
int sub_0000000142D75DA0(Object_142D75DA0*, unsigned char, unsigned char);   // 0x0000000142D75DA0
void sub_0000000142D82E30(void*, void*);   // 0x0000000142D82E30
void* sub_0000000142D89570(Object_142D89570*, Object_142D89570*, void*);   // 0x0000000142D89570
void* sub_0000000142D8D6F0(void*, void*, unsigned char);   // 0x0000000142D8D6F0
void sub_0000000142D8E0E0(void*);   // 0x0000000142D8E0E0
void sub_0000000142D8E2E0(Object_142D8E2E0*);   // 0x0000000142D8E2E0
void sub_0000000142D8ED70(void*);   // 0x0000000142D8ED70
bool sub_0000000142D8F520(void*, void*);   // 0x0000000142D8F520
void* sub_0000000142D8FAB0(void*, void*);   // 0x0000000142D8FAB0
void* sub_0000000142D8FC30(void*);   // 0x0000000142D8FC30
void* sub_0000000142D99610(void*);   // 0x0000000142D99610
void* sub_0000000142D9A0A0(void*, void*);   // 0x0000000142D9A0A0
void* sub_0000000142D9A230(void*);   // 0x0000000142D9A230
void* sub_0000000142D9B710(void*, void*, void*);   // 0x0000000142D9B710
void sub_0000000142D9C110(void*);   // 0x0000000142D9C110
void sub_0000000142D9C3D0(Object_142D9C3D0_1*, void*);   // 0x0000000142D9C3D0
void* sub_0000000142D9DC30(void*);   // 0x0000000142D9DC30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D90820
void sub_0000000142D90820(Object_142D90820_1* pArg1, void* pArg2, int nArg3)
{
    Object_142D90820 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001479D6778, 1);
    if (nArg3 == 3)
    {
        void* pLocal2 = sub_0000000141990CE0(((Class_14049A420*)pArg2)->operator->());
        void* pLocal3 = sub_0000000142D9A230(&pArg1->nB8);
        void* pLocal4 = sub_0000000142D99610(&pArg1->nB8);
#line 1397 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp"
        D2_ASSERT_TEXT(sub_0000000142D89570((Object_142D89570*)pLocal4, (Object_142D89570*)pLocal3, pLocal2), "blz::count(filenameHashes.begin(), filenameHashes.end(), fileHandle->GetHash()) != 0");
        int nLocal5 = 0;
        for (; (void*)(unsigned long long)(unsigned int)nLocal5 < sub_0000000142D9DC30(&pArg1->nB8); ++nLocal5)
        {
            void* pLocal6 = &pArg1->nB8;
            void* pLocal7 = (void*)(unsigned long long)(unsigned int)sub_0000000140B174B0(sub_0000000142D8FAB0(pLocal6, (void*)(unsigned long long)(unsigned int)nLocal5));
            if (pLocal7 != (void*)(unsigned long long)(unsigned int)sub_0000000140B174B0(sub_0000000141990CE0(((Class_14049A420*)pArg2)->operator->())))
            {
                continue;
            }
            void* pLocal8;
            sub_0000000142C86FC0(&pLocal8, 0);
            Object_142D90820_2 tLocal9;
            sub_0000000142D8D6F0(&tLocal9, g_000000014B01C948, g_00000001479D0D27);
            Object_142D90820_3 tLocal10;
            ZoneScoped((Object_14033A3B0*)(&tLocal10), g_00000001479D68C8, 1);
            sub_0000000142D9C110(&tLocal9);
            sub_000000014033AAB0(&tLocal10);
            Object_142D90820_4 tLocal11;
            sub_0000000142D9B710(g_000000014B01C9D8, &tLocal11, &pArg1->n00);
            Object_142D90820_5 tLocal12;
            if (sub_0000000142D8F520(&tLocal11, sub_0000000142D9A0A0(g_000000014B01C9D8, &tLocal12)))
            {
                void* pLocal13;
                sub_0000000142C86FC0(&pLocal13, ((Object_142D90820_6*)sub_0000000142D8FC30(&tLocal11))->pB8);
                ((Class_1412CFB90*)(&pLocal8))->operator=(&pLocal13);
                ((Temp_1410668D0*)(&pLocal13))->Temp_1410668D0::~Temp_1410668D0();
            }
            sub_000000014101E140((Object_14101E140*)(&tLocal9));
            if (!sub_000000014106B240(&pLocal8) || !sub_000000014106F7E0((Object_14106F570*)sub_000000014106B4B0(&pLocal8)))
            {
                LogWrite("Texture", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 0x58D, "The texture array %s was deleted before it finished loading.", c_str(&pArg1->n00));
                ((Temp_1410668D0*)(&pLocal8))->Temp_1410668D0::~Temp_1410668D0();
                sub_000000014033AAB0(&tLocal1);
                return;
            }
            Object_142D90820_7 tLocal14;
            sub_0000000142D8E0E0(&tLocal14);
            sub_0000000142CA16D0(&tLocal14, &pLocal8);
            sub_0000000142D82E30(&tLocal14.n08, (void*)&(const Made_142D90820_8&)Made_142D90820_8{ &pArg1->n00, &nLocal5, pArg2, &pArg1->nD0, &pLocal8 });
            Object_142D90820_9 tLocal16;
            sub_000000014101ABE0((Object_14101ABE0*)(&tLocal16), g_000000014B01C8F0, g_00000001479D0D27);
            Object_142D90820_10 tLocal17;
            ZoneScoped((Object_14033A3B0*)(&tLocal17), g_00000001479D68F0, 1);
            sub_000000014049AC60((Object_14049AC60*)(&tLocal16));
            sub_000000014033AAB0(&tLocal17);
            sub_0000000142D9C3D0((Object_142D9C3D0_1*)g_000000014B01C8B0, &tLocal14);
            sub_00000001403AAEF0(&tLocal16);
            if (sub_000000014106B5A0(&((Object_142D90820_11*)sub_000000014106B4B0(&pLocal8))->n30) == pArg1->nD0)
            {
                unsigned char nLocal18 = 0;
                unsigned char nLocal19 = 1;
                void* pLocal20 = sub_000000014106B4B0(&pLocal8);
                sub_0000000142D75DA0((Object_142D75DA0*)pLocal20, nLocal18, nLocal19);
            }
            sub_0000000142D8ED70(&tLocal14);
            ((Temp_1410668D0*)(&pLocal8))->Temp_1410668D0::~Temp_1410668D0();
        }
    }
    else
    {
        void* pLocal21;
        sub_0000000142C86FC0(&pLocal21, 0);
        Object_142D90820_12 tLocal22;
        sub_0000000142D8D6F0(&tLocal22, g_000000014B01C948, g_00000001479D0D27);
        Object_142D90820_13 tLocal23;
        ZoneScoped((Object_14033A3B0*)(&tLocal23), g_00000001479D6938, 1);
        sub_0000000142D9C110(&tLocal22);
        sub_000000014033AAB0(&tLocal23);
        Object_142D90820_14 tLocal24;
        sub_0000000142D9B710(g_000000014B01C9D8, &tLocal24, &pArg1->n00);
        Object_142D90820_15 tLocal25;
        if (sub_0000000142D8F520(&tLocal24, sub_0000000142D9A0A0(g_000000014B01C9D8, &tLocal25)))
        {
            void* pLocal26;
            sub_0000000142C86FC0(&pLocal26, ((Object_142D90820_6*)sub_0000000142D8FC30(&tLocal24))->pB8);
            ((Class_1412CFB90*)(&pLocal21))->operator=(&pLocal26);
            ((Temp_1410668D0*)(&pLocal26))->Temp_1410668D0::~Temp_1410668D0();
        }
        sub_000000014101E140((Object_14101E140*)(&tLocal22));
        if (sub_000000014106B240(&pLocal21))
        {
            void* pLocal27 = sub_000000014106B4B0(&pLocal21);
            sub_0000000142D75CF0((Object_142D75CF0*)pLocal27, 3);
        }
        ((Temp_1410668D0*)(&pLocal21))->Temp_1410668D0::~Temp_1410668D0();
    }
    sub_000000014033AAB0(&tLocal1);
}
