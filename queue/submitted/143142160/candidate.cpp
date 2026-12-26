// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern const int g_nMaxClutterTypes;   // 0x0000000147E2157C
bool sub_0000000143143EB0(D2AssertSite*, const char*, ...);   // 0x0000000143143EB0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000143143EB0(&site, message, &g_nMaxClutterTypes); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_142EF5D50_1;
struct Object_142F00580;
struct Object_142F00580_3;
struct Object_142F66B40;
struct Object_142F68A70;
struct Object_143148540_1;
struct Object_143142160;
struct Object_143142160_1;
struct Object_143142160_2;
struct Object_143142160_3;
struct Object_143142160_4;
struct Object_143142160_5;
struct Object_143142160_6;
struct Object_143142160_7;
struct Object_143142160_8;
struct Object_143142160_9;
struct Object_143142160_10;
struct Object_143142160_11;
struct Object_143142160_12;
struct Object_143142160_13;
struct Object_143142160_14;
struct Object_143142160_15;
struct Object_143142160_16;
struct Object_143142160_17;
struct Object_143142160
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143142160_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xA67];
    unsigned char nA70;                 // 0xA70
    char _unk0xA71[0x9F];
    unsigned char nB10;                 // 0xB10
    char _unk0xB11[0x2CFF];
    unsigned char n3810;                // 0x3810
    char _unk0x3811[0x967];
    unsigned char n4178;                // 0x4178
};
struct Object_143142160_2
{
    long long _unk0x00[2];
};
struct Object_143142160_3
{
    long long _unk0x00[6];
};
struct Object_143142160_4
{
    long long _unk0x00[30];
};
struct Object_143142160_5
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_143142160_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143142160_7
{
    void* p00;                          // 0x00
};
struct Object_143142160_8
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143142160_9
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_143142160_10
{
    unsigned int n00;                   // 0x00
};
struct Object_143142160_11
{
    void* p00;                          // 0x00
};
struct Object_143142160_12
{
    void* _unk0x00[6];
};
struct Object_143142160_13
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
#pragma pack(push, 1)
struct Object_143142160_14
{
    int n00;                            // 0x00
    void* p04;                          // 0x04
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0xB7];
    bool nD8;                           // 0xD8
    char _unk0xD9[0x7];
};
#pragma pack(pop)
struct Object_143142160_15
{
    void* p00;                          // 0x00
};
struct Object_143142160_16
{
    char _unk0x00[0xD0];
    int nD0;                            // 0xD0
};
struct Object_143142160_17
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern char g_000000014B02A340[];   // 0x000000014B02A340
extern void* g_000000014B033110;   // 0x000000014B033110
extern char g_000000014B033130[];   // 0x000000014B033130
extern char g_000000014B0333B0[];   // 0x000000014B0333B0
extern char g_000000014B03E7B0[];   // 0x000000014B03E7B0
extern char g_000000014B040D30[];   // 0x000000014B040D30
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140386C80(void*);   // 0x0000000140386C80
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
void* sub_0000000140396440(void*);   // 0x0000000140396440
void* sub_00000001403978C0(void*);   // 0x00000001403978C0
bool sub_00000001404B6740(void*);   // 0x00000001404B6740
void* EmbeddedString155(void*, void*);   // 0x000000014052EE20
void* sub_0000000141024610(void*);   // 0x0000000141024610
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
void* sub_00000001413D6F40(void*);   // 0x00000001413D6F40
void* sub_00000001413E3DD0(void*);   // 0x00000001413E3DD0
void* sub_0000000142CFDD20(void*);   // 0x0000000142CFDD20
void* sub_0000000142D05EE0(void*);   // 0x0000000142D05EE0
void* sub_0000000142D6B660(void*);   // 0x0000000142D6B660
void* sub_0000000142D6B8C0(void*);   // 0x0000000142D6B8C0
void* sub_0000000142D6FA90(void*);   // 0x0000000142D6FA90
void* sub_0000000142D70670(void*);   // 0x0000000142D70670
void sub_0000000142EF5D50(Object_142EF5D50_1*, void*, unsigned char, unsigned char);   // 0x0000000142EF5D50
void sub_0000000142F00580(Object_142F00580*, Object_142F00580_3*, void*, int, int, int, void*);   // 0x0000000142F00580
void* sub_0000000142F60E70(void*, void*);   // 0x0000000142F60E70
void* sub_0000000142F66B40(Object_142F66B40*);   // 0x0000000142F66B40
void* sub_0000000142F68A70(Object_142F68A70*);   // 0x0000000142F68A70
void* sub_000000014301F730(void*);   // 0x000000014301F730
void* sub_0000000143143C60(void*, void*);   // 0x0000000143143C60
void* sub_0000000143145500(void*, void*);   // 0x0000000143145500
void sub_0000000143145DE0(void*);   // 0x0000000143145DE0
void* sub_0000000143147CA0(void*, void*);   // 0x0000000143147CA0
void* sub_0000000143147D10(int*, int, int);   // 0x0000000143147D10
void sub_0000000143147D90(void*);   // 0x0000000143147D90
void sub_0000000143148540(Object_143148540_1*, void*);   // 0x0000000143148540
void* sub_0000000143148740(void*);   // 0x0000000143148740
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143142160
void sub_0000000143142160(Object_143142160_5* pArg1)
{
    char aLocal1[56];
    sub_0000000142D05EE0(aLocal1);
    void* pLocal2 = aLocal1;
    Object_143142160* pLocal3 = (Object_143142160*)sub_0000000140396440(pLocal2);
    void* pLocal4 = sub_00000001403978C0(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_143142160*)(&pLocal3->n08))
    {
        void* pLocal5 = pLocal3;
        void* pLocal6 = &((Object_143142160_1*)sub_00000001403888E0(pLocal5))->nA70;
        void* pLocal7 = (Object_143142160_2*)g_000000014B033130 + ((unsigned int)(((Object_143142160_1*)sub_00000001403888E0(pLocal5))->n00 * 10));
        memcpy(pLocal7, pLocal6, 160);
        void* pLocal8 = &((Object_143142160_1*)sub_00000001403888E0(pLocal5))->nB10;
        void* pLocal9 = (Object_143142160_3*)g_000000014B0333B0 + ((unsigned int)(((Object_143142160_1*)sub_00000001403888E0(pLocal5))->n00 * 10 * 24));
        memcpy(pLocal9, pLocal8, 0x2D00);
        void* pLocal10 = &((Object_143142160_1*)sub_00000001403888E0(pLocal5))->n3810;
        void* pLocal11 = (Object_143142160_4*)g_000000014B03E7B0 + ((unsigned int)(((Object_143142160_1*)sub_00000001403888E0(pLocal5))->n00 * 10));
        memcpy(pLocal11, pLocal10, 0x960);
    }
    sub_0000000143147D90(g_000000014B02A340);
    int nLocal12 = 0;
    void* pLocal13 = pArg1->p10;
    void* pLocal14 = pArg1->p00;
    sub_0000000142EF5D50((Object_142EF5D50_1*)pLocal14, g_000000014B033110, 4, 11);
    void* pLocal15 = aLocal1;
    Object_143142160_6* pLocal16 = (Object_143142160_6*)sub_0000000140396440(pLocal15);
    void* pLocal17 = sub_00000001403978C0(pLocal15);
    for (; pLocal16 != pLocal17; pLocal16 = (Object_143142160_6*)(&pLocal16->n08))
    {
        void* pLocal18 = pLocal16;
        if (sub_00000001404B6740(pLocal18))
        {
            unsigned char nLocal19 = 0;
            unsigned char nLocal20 = 0;
            unsigned int nLocal21 = 0;
            for (; nLocal21 < (unsigned int)(long long)sub_0000000142CFDD20(&((Object_143142160_1*)sub_00000001403888E0(pLocal18))->n4178); ++nLocal21)
            {
                if (nLocal21 + nLocal12 >= 39)
                {
                    nLocal20 = 1;
                    break;
                }
                void* pLocal22 = &((Object_143142160_1*)sub_00000001403888E0(pLocal18))->n4178;
                void* pLocal23 = ((Object_143142160_7*)sub_0000000142F60E70(pLocal22, (void*)(unsigned long long)nLocal21))->p00;
                void* pLocal24 = sub_0000000142F66B40((Object_142F66B40*)pLocal23);
                Object_143142160_8* pLocal25 = (Object_143142160_8*)sub_00000001413D6F40(pLocal24);
                void* pLocal26 = sub_00000001413E3DD0(pLocal24);
                for (; pLocal25 != pLocal26; pLocal25 = (Object_143142160_8*)(&pLocal25->n08))
                {
                    void* pLocal27 = pLocal25->p00;
                    void* pLocal28 = sub_000000014301F730(pLocal27);
                    void* pLocal29 = sub_0000000142D6B660(pLocal28);
                    Object_143142160_9* pLocal30 = (Object_143142160_9*)sub_0000000142D6FA90(pLocal29);
                    void* pLocal31 = sub_0000000142D70670(pLocal29);
                    for (; pLocal30 != pLocal31; pLocal30 = (Object_143142160_9*)(&pLocal30->n0C))
                    {
                        Object_143142160_10* pLocal32 = (Object_143142160_10*)pLocal30;
                        void* pLocal33 = sub_0000000142D6B8C0(pLocal28);
                        void* pLocal34 = (void*)(unsigned long long)pLocal32->n00;
                        void* pLocal35 = ((Object_143142160_11*)sub_0000000143147CA0(pLocal33, pLocal34))->p00;
                        if (sub_0000000143148740(g_000000014B02A340) < (void*)128)
                        {
                            Object_143142160_12 tLocal37;
                            void* pLocal36 = &tLocal37;
                            void* pLocal39;
                            void* pLocal38 = sub_0000000143143C60(pLocal36, sub_0000000143145500(&pLocal39, pLocal32));
                            int nLocal40 = (int)((unsigned long long)(unsigned int)sub_0000000143148740(g_000000014B02A340) * 20);
                            void* pLocal41 = g_000000014B033110;
                            Object_143142160_13* pLocal42 = (Object_143142160_13*)sub_0000000141024610(pArg1->p00);
                            sub_0000000142F00580((Object_142F00580*)pLocal13, pLocal42 ? (Object_142F00580_3*)(&pLocal42->n20) : 0, pLocal41, nLocal40, 20, 1, pLocal38);
                            Object_143142160_14 tLocal43;
                            tLocal43.n00 = nLocal21 + nLocal12;
                            tLocal43.p04 = ((Object_143142160_15*)sub_0000000142F68A70((Object_142F68A70*)pLocal23))->p00;
                            tLocal43.p10 = pLocal28;
                            tLocal43.p18 = pLocal35;
                            void* pLocal44 = &((Object_143142160_1*)sub_00000001403888E0(pLocal18))->n4178;
                            EmbeddedString155(&tLocal43.n20, sub_0000000141119B50(sub_000000014110FCC0(sub_0000000141119BC0(((Object_143142160_7*)sub_0000000142F60E70(pLocal44, (void*)(unsigned long long)nLocal21))->p00))));
                            tLocal43.nD8 = ((Object_143142160_16*)sub_000000014110FCC0(sub_0000000141119BC0(pLocal23)))->nD0 == 2;
                            sub_0000000143148540((Object_143148540_1*)g_000000014B02A340, &tLocal43);
                            sub_0000000143145DE0(&tLocal43);
                        }
                        else
                        {
                            nLocal19 = 1;
                            break;
                        }
                    }
                }
            }
#line 712 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\clutter.cpp"
            D2_ASSERT_TEXT_MESSAGE(!nLocal19, "!exceededPerBiomeMax", "Clutter model-material count exceeded max.");
            if (nLocal20)
            {
                LogWrite("Clutter", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\clutter.cpp", 716, "Exceeded the maximum number of unique clutter types for all visible biomes. The maximum is %d.", 39);
                void* pLocal45 = aLocal1;
                Object_143142160_17* pLocal46 = (Object_143142160_17*)sub_0000000140396440(pLocal45);
                void* pLocal47 = sub_00000001403978C0(pLocal45);
                for (; pLocal46 != pLocal47; pLocal46 = (Object_143142160_17*)(&pLocal46->n08))
                {
                    void* pLocal48 = pLocal46;
                    void* pLocal49 = sub_0000000142CFDD20(&((Object_143142160_1*)sub_00000001403888E0(pLocal48))->n4178);
                    void* pLocal50 = c_str(&((Object_143142160_1*)sub_00000001403888E0(pLocal48))->n08);
                    int nLocal51 = ((Object_143142160_1*)sub_00000001403888E0(pLocal48))->n00;
                    LogWrite("Clutter", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\clutter.cpp", 719, "\tBiome %d ('%s') has %d clutter types.", nLocal51, pLocal50, pLocal49);
                }
            }
            sub_0000000143147D10((int*)g_000000014B040D30, ((Object_143142160_1*)sub_00000001403888E0(pLocal18))->n00, nLocal12);
            nLocal12 += (int)(long long)sub_0000000142CFDD20(&((Object_143142160_1*)sub_00000001403888E0(pLocal18))->n4178);
        }
    }
    void* pLocal52 = pArg1->p00;
    sub_0000000142EF5D50((Object_142EF5D50_1*)pLocal52, g_000000014B033110, 11, 4);
    sub_0000000140386C80(aLocal1);
}
