// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140384160;
struct UNIT;
struct Object_14040D670;
struct Object_14040D940;
struct Object_14040DFB0;
struct ROOM;
struct Object_14090C6D0;
struct Object_1409FFBD0;
struct Object_1404043D0;
struct Object_1404043D0_1;
struct Object_1404043D0_2;
struct D2MonStatsTxt;
struct Object_1404043D0_4;
struct Object_1404043D0_5;
struct Object_1404043D0_6;
struct Object_1404043D0_7;
struct Object_1404043D0_8;
struct Object_1404043D0_9;
struct Object_1404043D0_10;
struct Object_1404043D0_11;
struct Object_1404043D0_12;
struct Object_1404043D0_13;
struct Object_1404043D0_10;
struct Object_1404043D0_15;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1404043D0
{
    long long _unk0x00[128];
};
struct Object_1404043D0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1404043D0_2
{
    long long _unk0x00[1];
};
struct D2MonStatsTxt
{
    char _unk0x00[0x36];
    unsigned short n36;                 // 0x36
};
struct Object_1404043D0_4
{
    char _unk0x00[0xD];
    unsigned char n0D;                  // 0x0D
};
struct Object_1404043D0_5
{
    char _unk0x00[0x36];
    unsigned short n36;                 // 0x36
    char _unk0x38[0x4];
    unsigned char a3C[1];
};
struct Object_1404043D0_6
{
    char _unk0x00[0x125];
    unsigned char n125;                 // 0x125
};
struct Object_1404043D0_7
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    int n34;                            // 0x34
    unsigned int n38;                   // 0x38
    unsigned int n3C;                   // 0x3C
};
struct Object_1404043D0_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1404043D0_9
{
    int n00;                            // 0x00
    char _unk0x04[0x9C];
    int nA0;                            // 0xA0
    char _unk0xA4[0xC];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x23];
    int nD4;                            // 0xD4
    char _unk0xD8[0x10];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x5B];
    unsigned char n144;                 // 0x144
    char _unk0x145[0x11B];
};
struct Object_1404043D0_10
{
    void* _unk0x00[2];
};
struct Object_1404043D0_11
{
    int n00;                            // 0x00
};
struct Object_1404043D0_12
{
    void* _unk0x00[2];
};
struct Object_1404043D0_13
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1404043D0_15
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x98];
    int nA0;                            // 0xA0
    char _unk0xA4[0xC];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x43];
    float fF4;                          // 0xF4
    char _unk0xF8[0x4C];
    unsigned char n144;                 // 0x144
    char _unk0x145[0x11B];
};

extern char g_0000000145BDF7B5[];   // 0x0000000145BDF7B5
extern void* g_0000000145BDF850;   // 0x0000000145BDF850
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_0000000149D2BAA8;   // 0x0000000149D2BAA8
extern char g_0000000149D3B030[256];   // 0x0000000149D3B030
extern int g_0000000149D3B2C0;   // 0x0000000149D3B2C0
extern int g_0000000149D3B2C4;   // 0x0000000149D3B2C4
extern int g_0000000149D3B2C8;   // 0x0000000149D3B2C8
extern char g_000000014ABD0200[];   // 0x000000014ABD0200
extern char g_000000014ABD0238[];   // 0x000000014ABD0238
// iblis: differs only its bytes are used here
bool sub_0000000140336790();   // 0x0000000140336790
void sub_000000014033CA50(void*, ...);   // 0x000000014033CA50
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014039EFD0(UNIT*);   // 0x000000014039EFD0
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* sub_00000001404055B0(UNIT*);   // 0x00000001404055B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140406630(void*, void*);   // 0x0000000140406630
void sub_00000001404070A0(UNIT*, void*, int, int*);   // 0x00000001404070A0
void sub_0000000140407630();   // 0x0000000140407630
void* sub_0000000140407830(void*, void*);   // 0x0000000140407830
void sub_00000001404078F0(void*, void*, unsigned char);   // 0x00000001404078F0
void sub_0000000140408B00(UNIT*, int*, int*, void*);   // 0x0000000140408B00
void sub_0000000140408CC0(void*, void*, int*);   // 0x0000000140408CC0
unsigned char sub_0000000140408D30(UNIT*, void*, int*, int*);   // 0x0000000140408D30
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void* sub_000000014040D670(Object_14040D670*, void*, void*);   // 0x000000014040D670
void* sub_000000014040D940(Object_14040D940*);   // 0x000000014040D940
void* sub_000000014040DFB0(Object_14040DFB0*);   // 0x000000014040DFB0
void sub_000000014040E2F0(void*);   // 0x000000014040E2F0
bool sub_0000000140410B60(void*);   // 0x0000000140410B60
void* sub_0000000140411120(void*);   // 0x0000000140411120
bool sub_00000001404BA380(int*);   // 0x00000001404BA380
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
bool sub_00000001405F9E30();   // 0x00000001405F9E30
void* sub_000000014090B2D0(ROOM*, void*);   // 0x000000014090B2D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014090C6D0(unsigned char, Object_14090C6D0*, int);   // 0x000000014090C6D0
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
unsigned char PATH_GetDirection(void*);   // 0x00000001409E8A50
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F5900(void*);   // 0x00000001409F5900
// iblis: differs the result is used here
int sub_00000001409F6BB0(UNIT*);   // 0x00000001409F6BB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F6D10(UNIT*);   // 0x00000001409F6D10
// iblis: differs the types here are placeholders, and the code is the same
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_GetShiftedFrameMetrics(UNIT*, int*, int*);   // 0x00000001409FB510
int sub_00000001409FFBD0(Object_1409FFBD0*);   // 0x00000001409FFBD0
void sub_0000000140ADD870(UNIT*, unsigned short);   // 0x0000000140ADD870
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000141003CE0(void*);   // 0x0000000141003CE0
void sub_00000001411353A0(int, int, int, int*, int*);   // 0x00000001411353A0
int sub_0000000141135660(int, int);   // 0x0000000141135660
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_000000014158FB40(void*, void*, void*, void*);   // 0x000000014158FB40
void sub_000000014158FC30(void*, void*, unsigned char, unsigned char);   // 0x000000014158FC30
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
extern "C" unsigned long long strlen(const char*);

// 0x00000001404043D0
void sub_00000001404043D0(void* pArg1)
{
    if (g_0000000149D2BAA8)
    {
        if (pArg1)
        {
            g_0000000149D3B2C0 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 889);
            g_0000000149D3B2C4 = UnitGetType((UNIT*)pArg1);
            g_0000000149D3B2C8 = UnitGetMode((UNIT const*)pArg1);
        }
        if (g_0000000149D3B2C4 == 1)
        {
            void* pLocal1 = sub_000000014039C750(g_0000000149D3B2C0, g_0000000149D3B2C4);
            if (pLocal1)
            {
                void* pLocal2 = sub_00000001409F41F0((UNIT*)pLocal1);
                int nLocal3 = UnitGetMode((UNIT const*)pLocal1);
                int nLocal5;
                int nLocal4;
                UNITS_GetShiftedFrameMetrics((UNIT*)pLocal1, &nLocal4, &nLocal5);
                if (g_0000000149D3B2C8 != nLocal3)
                {
                    int nLocal6 = nLocal4;
                    int nLocal7 = PATH_GetDirection(pLocal2);
                    int nLocal8 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 908);
                    int nLocal9 = g_0000000149D3B2C0;
                    sub_000000014033CA50((void*)"ID: %u, MD: %i, MC: %i, DIR: %i, FR: %i, MODE CHANGE\n", nLocal9, nLocal3, nLocal8, nLocal7, nLocal6);
                    g_0000000149D3B2C8 = nLocal3;
                }
                if (nLocal3 == 15)
                {
                    int nLocal10 = nLocal4;
                    int nLocal11 = PATH_GetDirection(pLocal2);
                    int nLocal12 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 912);
                    int nLocal13 = g_0000000149D3B2C0;
                    sub_000000014033CA50((void*)"ID: %u, MD: %i, MC: %i, DIR: %i, FR: %i\n", nLocal13, nLocal3, nLocal12, nLocal11, nLocal10);
                }
            }
        }
    }
    Object_1404043D0 tLocal24 = {};
    int nLocal14 = 0;
    int nLocal15 = 0;
    Object_1404043D0_1 tLocal16;
    tLocal16.n00 = 0;
    tLocal16.n04 = 0;
    Object_1404043D0_2 tLocal17;
    sub_000000014040D940((Object_14040D940*)(&tLocal17));
    if (pArg1)
    {
        if (UnitGetType((UNIT*)pArg1) == 5 && sub_00000001409A26A0((UNIT*)pArg1, sub_000000014039CEC0(sub_0000000140367E00())) > 100)
        {
            sub_000000014040E2F0(&tLocal17);
            return;
        }
        if (sub_00000001416CC9D0())
        {
            int nLocal18 = sub_00000001409F6BB0((UNIT*)pArg1);
            int nLocal19 = sub_00000001409F6D10((UNIT*)pArg1);
            if (!sub_0000000141135660(nLocal18, nLocal19))
            {
                sub_000000014040E2F0(&tLocal17);
                return;
            }
            int nLocal21;
            int nLocal20;
            sub_00000001411353A0(nLocal18, nLocal19, 0, &nLocal20, &nLocal21);
            switch (sub_00000001403F2ED0())
            {
            case 1:
                nLocal20 -= g_00000001499557E0 / 4;
                break;
            case 2:
                nLocal20 += g_00000001499557E0 / 4;
            }
            tLocal16.n00 = nLocal20;
            tLocal16.n04 = nLocal21 + 16;
        }
        else
        {
            int nLocal22 = UNITS_GetClientCoordX((UNIT const*)pArg1);
            tLocal16.n00 = nLocal22 - sub_00000001403F3050();
            int nLocal23 = UNITS_GetClientCoordY((UNIT const*)pArg1);
            tLocal16.n04 = nLocal23 - sub_00000001403F3070();
        }
        switch (UnitGetType((UNIT*)pArg1))
        {
        case 0:
            sub_0000000140408B00((UNIT*)pArg1, &nLocal15, &nLocal14, &tLocal24);
            tLocal16.n04 -= 72;
            break;
        case 4:
            if (sub_0000000140336790())
            {
                sub_000000014040E2F0(&tLocal17);
                return;
            }
            if (!sub_00000001404032B0(12))
            {
                sub_00000001404070A0((UNIT*)pArg1, &tLocal24, 128, &nLocal14);
                tLocal16.n04 -= 16;
            }
            break;
        case 1:
        {
            if (UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 988) == 417 || UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 988) == 418)
            {
                int nLocal25 = (short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 991);
                unsigned char nLocal26 = UnitGetGameVersion((UNIT const*)pArg1);
                D2MonStatsTxt* pLocal27 = (D2MonStatsTxt*)sub_00000001403A85A0(nLocal26, nLocal25);
                if (pLocal27)
                {
                    sub_0000000140ADD870((UNIT*)pArg1, pLocal27->n36);
                    sub_0000000140408CC0(pArg1, &tLocal24, &nLocal15);
                    tLocal16.n04 -= 72;
                }
                sub_0000000140407630();
                g_0000000149D3B030[0] = 0;
                break;
            }
            if (UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 1004) == 356)
            {
                nLocal14 = 3;
                if (sub_0000000140408D30((UNIT*)pArg1, &tLocal24, &nLocal14, &nLocal15))
                {
                    if (nLocal14 != 3)
                    {
                        tLocal16.n04 -= 72;
                    }
                    break;
                }
            }
            if (sub_00000001409F5900(pArg1))
            {
                sub_0000000140408CC0(pArg1, &tLocal24, &nLocal15);
                nLocal14 = 0;
                tLocal16.n04 -= 72;
                sub_0000000140407630();
                g_0000000149D3B030[0] = 0;
                break;
            }
            short nLocal28 = (short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 0x40B);
            Object_1404043D0_5* pLocal29 = (Object_1404043D0_5*)sub_00000001403A85A0(UnitGetGameVersion((UNIT const*)pArg1), nLocal28);
            Object_1404043D0_4* pLocal30 = (Object_1404043D0_4*)sub_00000001403A83B0(UnitGetGameVersion((UNIT const*)pArg1), nLocal28);
            if (pLocal30)
            {
                tLocal16.n04 -= pLocal30->n0D;
            }
            g_0000000149D3B030[0] = 0;
            if (!(pLocal29->a3C[1] & ((int*)gdwBitMasks)[1]) && pLocal29->a3C[1] & ((int*)gdwBitMasks)[7] && pLocal29->n36)
            {
                if (GetRenderingToHD())
                {
                    void* pLocal31 = sub_0000000140407830(pArg1, g_0000000145BDF850);
                    *(long long*)((char*)&tLocal16 + 0) = (long long)pLocal31;
                }
                sub_00000001404078F0(pArg1, (void*)(*(long long*)((char*)&tLocal16 + 0)), (unsigned char)sub_0000000140336790());
            }
            else
            {
                    int nLocal32;
                if (!sub_00000001404BA380(&nLocal32) && !sub_00000001405F9E30())
                {
                    sub_000000014040D2A0(&tLocal24, sub_00000001404D02D0(sub_000000014039EFD0((UNIT*)pArg1)));
                    nLocal14 = 0;
                }
            }
            break;
        }
        case 2:
            tLocal16.n04 += sub_00000001409FFBD0((Object_1409FFBD0*)pArg1);
            sub_0000000140406630(&tLocal24, pArg1);
            break;
        case 5:
        {
            void* pLocal33 = UnitGetRoom((UNIT*)pArg1);
            int nLocal34 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 0x435);
            int nLocal35 = sub_000000014090C6D0(UnitGetGameVersion((UNIT const*)pArg1), (Object_14090C6D0*)pLocal33, nLocal34);
            Object_1404043D0_6* pLocal36 = (Object_1404043D0_6*)DATATBLS_GetLevelsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal35);
            if (!pLocal36)
            {
                break;
            }
            Object_1404043D0_7* pLocal37 = (Object_1404043D0_7*)sub_000000014090B2D0((ROOM*)pLocal33, pArg1);
            if (!pLocal37)
            {
                break;
            }
            void* pLocal38 = StrGetStringByKey(Object_140384160(&pLocal36->n125));
            sub_000000014040D2A0(&tLocal24, pLocal38);
            tLocal16.n00 += pLocal37->n30 + pLocal37->n38 / 2;
            tLocal16.n04 += pLocal37->n34 + pLocal37->n3C / 2;
        }
        }
        unsigned char nLocal39 = 1;
        if (GetRenderingToHD())
        {
            void* pLocal40 = sub_0000000140407830(pArg1, g_0000000145BDF850);
            *(long long*)((char*)&tLocal16 + 0) = (long long)pLocal40;
            if (tLocal16.n00 == -1)
            {
                nLocal39 = 0;
            }
        }
        else
        {
            void* pLocal41 = sub_0000000141003CE0((void*)(*(long long*)((char*)&tLocal16 + 0)));
            *(long long*)((char*)&tLocal16 + 0) = (long long)pLocal41;
        }
        if (nLocal39 && strlen((const char*)(&tLocal24)) > 0)
        {
            void* pLocal42 = 0;
            if (sub_0000000140336790() && GetRenderingToHD())
            {
                pLocal42 = sub_00000001404055B0((UNIT*)pArg1);
            }
            if (pLocal42)
            {
                Object_1404043D0_8 tLocal43;
                tLocal43.f00 = 0.0f;
                tLocal43.f04 = -48.0f;
                void* pLocal44 = sub_0000000140407830(pArg1, (void*)(*(long long*)((char*)&tLocal43 + 0)));
                *(long long*)((char*)&tLocal16 + 0) = (long long)pLocal44;
            }
            Object_1404043D0_9 tLocal45;
            sub_000000014040DFB0((Object_14040DFB0*)(&tLocal45));
            tLocal45.nD4 = nLocal15;
            tLocal45.nA0 = nLocal14;
            tLocal45.n144 = 0;
            *(Object_1404043D0_10*)(&tLocal45.nB0) = *(Object_1404043D0_10*)g_000000014ABD0200;
            *(Object_1404043D0_10*)(&tLocal45.nE8) = *(Object_1404043D0_10*)g_000000014ABD0238;
            if (sub_0000000140410B60(&tLocal17))
            {
                tLocal45.n00 = ((Object_1404043D0_11*)sub_0000000140411120(&tLocal17))->n00;
            }
            Object_1404043D0_12 tLocal47;
            void* pLocal46 = &tLocal47;
            Object_1404043D0_13 tLocal48;
            tLocal48.n00 = 0;
            tLocal48.n04 = 0;
            Object_1404043D0_10 tLocal49;
            tLocal49 = *(Object_1404043D0_10*)sub_000000014040D670((Object_14040D670*)pLocal46, (void*)(*(long long*)((char*)&tLocal16 + 0)), (void*)(*(long long*)((char*)&tLocal48 + 0)));
            sub_000000014158FB40(&tLocal24, &tLocal49, &tLocal45, g_0000000145BDF7B5);
            if (pLocal42)
            {
                Object_1404043D0_15 tLocal50;
                sub_000000014040DFB0((Object_14040DFB0*)(&tLocal50));
                tLocal50.nA0 = 4;
                tLocal50.n04 = 28;
                tLocal50.n144 = 0;
                *(Object_1404043D0_10*)(&tLocal50.nB0) = *(Object_1404043D0_10*)g_000000014ABD0200;
                tLocal50.fF4 = 0.0f;
                sub_000000014158FC30(StrGetStringByKey(Object_140384160(pLocal42)), &tLocal50, 0, 1);
            }
        }
    }
    sub_000000014040E2F0(&tLocal17);
}
