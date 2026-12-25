// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct D2ButtonWidgetStrc;
struct D2UIWidgetStrc;
struct Object_140385240;
struct Object_1406A07B0_1;
struct Object_1406A3D60;
struct Object_1406A3DD0;
struct Object_1406A3E60;
struct Object_1406A3E60_1;
struct Object_1415B7850;
struct Object_1415DAAE0;
struct Object_1415DAC90;
struct Object_1415E7330;
struct ROOM;
struct UNIT;
struct Widget;
struct Object_1406A12C0;
struct Object_1406A12C0_1;
struct Object_1406A12C0_2;
struct Object_1406A12C0_3;
struct Object_1406A12C0_4;
struct Object_1406A12C0
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
    char _unk0x178[0x4];
    int a17C[2];
    int a184[2];
    unsigned char n18C;                 // 0x18C
    char _unk0x18D[0xF];
    unsigned char n19C;                 // 0x19C
    char _unk0x19D[0xF];
    unsigned char n1AC;                 // 0x1AC
    char _unk0x1AD[0xF];
    unsigned char n1BC;                 // 0x1BC
};
struct Object_1406A12C0_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
};
struct Object_1406A12C0_2
{
    long long _unk0x00[2];
};
struct Object_1406A12C0_3
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[2];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[1];
    unsigned char n50;                  // 0x50
    unsigned char _unk0x51;
    unsigned short _unk0x52;
    int _unk0x54;
    void* _unk0x58[1];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[1];
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
    void* _unk0x78[1];
};
struct Object_1406A12C0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Interface_1406A12C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(unsigned char);
};

extern unsigned char g_0000000145C6EE00;   // 0x0000000145C6EE00
extern int g_0000000149E89BB4;   // 0x0000000149E89BB4
extern Object_1406A07B0_1 g_0000000149E89BC0[];   // 0x0000000149E89BC0
bool sub_0000000140336790();   // 0x0000000140336790
bool sub_000000014034D0B0(D2AssertSite*, const char*);   // 0x000000014034D0B0
// iblis: differs the variables are handed on by their address
void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
void* sub_0000000140367480(void*);   // 0x0000000140367480
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B7B0(int);   // 0x000000014036B7B0
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001406A18C0(void*, int);   // 0x00000001406A18C0
void sub_00000001406A1920(void*, int);   // 0x00000001406A1920
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
void* sub_00000001406A2CB0(void*, int);   // 0x00000001406A2CB0
void* sub_00000001406A3D60(Object_1406A3D60*);   // 0x00000001406A3D60
int sub_00000001406A3DD0(Object_1406A3DD0*);   // 0x00000001406A3DD0
void sub_00000001406A3E60(Object_1406A3E60*, Object_1406A3E60_1*);   // 0x00000001406A3E60
int RoomGetLevelID(void*);   // 0x000000014090C630
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_00000001415DAC90(Object_1415DAC90*);   // 0x00000001415DAC90
void sub_00000001415DAE80(void*, void*);   // 0x00000001415DAE80
void sub_00000001415DAFF0(D2UIWidgetStrc*, int, int, void*, void*);   // 0x00000001415DAFF0
void sub_00000001415E7330(Object_1415E7330**);   // 0x00000001415E7330

// 0x00000001406A12C0
void sub_00000001406A12C0(Object_1406A12C0* pArg1)
{
    void* pLocal1 = FindTile_140496060((Widget*)pArg1, "SelectableButton");
    void* pLocal2 = FindTile_140496060((Widget*)pArg1, "CurrentButton");
    void* pLocal3 = 0;
    int nLocal4 = 0;
    for (; nLocal4 < sub_00000001406A3DD0((Object_1406A3DD0*)pArg1->p170); ++nLocal4)
    {
        sub_00000001406A1920(pArg1, nLocal4);
        void* pLocal5 = sub_00000001406A18C0(pArg1, nLocal4);
        int nLocal6 = RoomGetLevelID(UnitGetRoom(sub_000000014039CEC0(sub_0000000140367E00())));
        int nLocal7 = 0;
        for (; nLocal7 < g_0000000149E89BB4; ++nLocal7)
        {
            void* pLocal8 = sub_00000001406A2CB0(pLocal5, nLocal7);
            if (pLocal8)
            {
                Object_1406A12C0_3 tLocal17;
                if (((Object_1406A12C0_1*)g_0000000149E89BC0)[nLocal7].n00 == nLocal6)
                {
                    sub_00000001415DAE80(pLocal8, sub_0000000140367480(pLocal2));
                    void* pLocal10;
                    void* pLocal9 = &pLocal10;
                    void* pLocal11 = sub_0000000140385240((Object_140385240*)pLocal9, g_0000000145C6EE00);
                    void* pLocal13;
                    void* pLocal12 = &pLocal13;
                    void* pLocal14 = sub_0000000140385240((Object_140385240*)pLocal12, g_0000000145C6EE00);
                    int nLocal15 = pArg1->a17C[1];
                    int nLocal16 = pArg1->a17C[0];
                    sub_00000001415DAFF0((D2UIWidgetStrc*)pLocal8, nLocal16, nLocal15, pLocal14, pLocal11);
                    *(Object_1406A12C0_2*)(&tLocal17.n08) = *(Object_1406A12C0_2*)(&pArg1->n19C);
                    *(Object_1406A12C0_2*)(&((Object_1406A12C0_4*)sub_00000001406A3D60((Object_1406A3D60*)pLocal8))->n08) = *(Object_1406A12C0_2*)(&tLocal17.n08);
                    sub_00000001415DAAE0((Object_1415DAAE0*)pLocal8);
                    sub_00000001415DAC90((Object_1415DAC90*)pLocal8);
#line 403 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\WaypointsPanel.cpp"
                    if (BC_VERIFY_VALUE_WITH(!pLocal3, "!currentLevelButton", "\"Found more than one button for the current level.\"", sub_000000014034D0B0, "Found more than one button for the current level."))
                    {
                        pLocal3 = pLocal8;
                    }
                }
                else
                {
                    if (((Object_1406A12C0_1*)g_0000000149E89BC0)[nLocal7].n04)
                    {
                        sub_00000001415DAE80(pLocal8, sub_0000000140367480(pLocal1));
                        void* pLocal19;
                        void* pLocal18 = &pLocal19;
                        void* pLocal20 = sub_0000000140385240((Object_140385240*)pLocal18, g_0000000145C6EE00);
                        void* pLocal21 = &tLocal17;
                        void* pLocal22 = sub_0000000140385240((Object_140385240*)pLocal21, g_0000000145C6EE00);
                        int nLocal23 = pArg1->a184[1];
                        int nLocal24 = pArg1->a184[0];
                        sub_00000001415DAFF0((D2UIWidgetStrc*)pLocal8, nLocal24, nLocal23, pLocal22, pLocal20);
                        *(Object_1406A12C0_2*)(&tLocal17.n18) = *(Object_1406A12C0_2*)(&pArg1->n18C);
                        *(Object_1406A12C0_2*)(&((Object_1406A12C0_4*)sub_00000001406A3D60((Object_1406A3D60*)pLocal8))->n08) = *(Object_1406A12C0_2*)(&tLocal17.n18);
                        sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal8);
                    }
                }
                void* pLocal25 = sub_0000000140366710(pLocal8, (void*)"TerrorZone");
                if (pLocal25)
                {
                    if (sub_000000014036B7B0(((Object_1406A12C0_1*)g_0000000149E89BC0)[nLocal7].n00))
                    {
                        if (GetRenderingToHD())
                        {
                            if (((Object_1406A12C0_1*)g_0000000149E89BC0)[nLocal7].n00 == nLocal6)
                            {
                                sub_00000001415B7850((Object_1415B7850*)pLocal25, 1);
                            }
                            else
                            {
                                if (((Object_1406A12C0_1*)g_0000000149E89BC0)[nLocal7].n04)
                                {
                                    sub_00000001415B7850((Object_1415B7850*)pLocal25, 0);
                                }
                                else
                                {
                                    sub_00000001415B7850((Object_1415B7850*)pLocal25, 2);
                                }
                            }
                            *(Object_1406A12C0_2*)(&tLocal17.n28) = *(Object_1406A12C0_2*)(&pArg1->n1BC);
                            *(Object_1406A12C0_2*)(&((Object_1406A12C0_4*)sub_00000001406A3D60((Object_1406A3D60*)pLocal8))->n08) = *(Object_1406A12C0_2*)(&tLocal17.n28);
                            *(Object_1406A12C0_2*)(&tLocal17.n40) = *(Object_1406A12C0_2*)(&pArg1->n1BC);
                            sub_00000001406A3E60((Object_1406A3E60*)pLocal8, (Object_1406A3E60_1*)(&tLocal17.n40));
                            ((Interface_1406A12C0*)pLocal25)->vf10(1);
                        }
                        else
                        {
                            *(Object_1406A12C0_2*)(&tLocal17.n50) = *(Object_1406A12C0_2*)(&pArg1->n1BC);
                            *(Object_1406A12C0_2*)(&((Object_1406A12C0_4*)sub_00000001406A3D60((Object_1406A3D60*)pLocal8))->n08) = *(Object_1406A12C0_2*)(&tLocal17.n50);
                            *(Object_1406A12C0_2*)(&tLocal17.n60) = *(Object_1406A12C0_2*)(&pArg1->n1BC);
                            sub_00000001406A3E60((Object_1406A3E60*)pLocal8, (Object_1406A3E60_1*)(&tLocal17.n60));
                        }
                    }
                    else
                    {
                        *(Object_1406A12C0_2*)(&tLocal17.n70) = *(Object_1406A12C0_2*)(&pArg1->n1AC);
                        sub_00000001406A3E60((Object_1406A3E60*)pLocal8, (Object_1406A3E60_1*)(&tLocal17.n70));
                        ((Interface_1406A12C0*)pLocal25)->vf10(0);
                    }
                }
            }
        }
    }
    if (pLocal3 && sub_0000000140336790())
    {
        sub_00000001415E7330((Object_1415E7330**)pLocal3);
    }
}
