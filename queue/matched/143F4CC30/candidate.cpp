// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_141094DD0_1;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1415B0A30;
struct Object_1415B16D0;
struct Object_1415B6E90;
struct Object_143F4DC10;
struct Object_143F4CC30;
struct Object_143F4CC30_1;
struct Object_143F4CC30_2;
struct Object_143F4CC30_3;
struct Object_143F4CC30_4;
struct Object_143F4CC30
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x57];
    unsigned char n1C0;                 // 0x1C0
    char _unk0x1C1[0x67];
    unsigned char n228;                 // 0x228
    char _unk0x229[0x7];
    unsigned char n230;                 // 0x230
    char _unk0x231[0x7];
    void* p238;                         // 0x238
    unsigned char n240;                 // 0x240
    char _unk0x241[0x7];
    unsigned char n248;                 // 0x248
    char _unk0x249[0xF];
    void* p258;                         // 0x258
    void* p260;                         // 0x260
    void* p268;                         // 0x268
    unsigned char n270;                 // 0x270
    char _unk0x271[0x7];
    unsigned char n278;                 // 0x278
};
struct Object_143F4CC30_1
{
    Object_143F4CC30_1() = default; Object_143F4CC30_1(int);
    int n00;                            // 0x00
    int _unk0x04;
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_143F4CC30_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F4CC30_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F4CC30_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
int sub_0000000140847840(void*);   // 0x0000000140847840
int sub_00000001408DC000(void*);   // 0x00000001408DC000
void* sub_0000000141094DD0(Object_141094DD0_1*);   // 0x0000000141094DD0
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
void sub_00000001415B0A30(Object_1415B0A30*, void*);   // 0x00000001415B0A30
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
void sub_00000001415B6E90(Object_1415B6E90*, char*, unsigned char);   // 0x00000001415B6E90
int sub_00000001416CC840();   // 0x00000001416CC840
void sub_0000000143F4DC10(Object_143F4DC10*, unsigned char);   // 0x0000000143F4DC10

// 0x0000000143F4CC30
void sub_0000000143F4CC30(Object_143F4CC30* pArg1)
{
    unsigned char nLocal1 = pArg1->n240;
    pArg1->n240 = sub_00000001416CC840() == 1 ? 1 : 0;
    Object_143F4CC30_1 tLocal2;
    GetRect((Object_1415B0990*)pArg1, (Object_1415B0990_2*)(&tLocal2));
    if (pArg1->n240)
    {
        tLocal2.n08 = 800;
        void* pLocal3 = &pArg1->n248;
        sub_00000001415B6E90((Object_1415B6E90*)pLocal3, (char*)c_str(&pArg1->n1C0), 0);
    }
    else
    {
        tLocal2.n08 = 640;
        void* pLocal4 = &pArg1->n248;
        sub_00000001415B6E90((Object_1415B6E90*)pLocal4, (char*)c_str(&pArg1->n168), 0);
    }
    if (pArg1->p258)
    {
        void* pLocal5 = pArg1->p258;
        sub_0000000143F4DC10((Object_143F4DC10*)pLocal5, !pArg1->n240 ? true : false);
        void* pLocal6 = pArg1->p258;
        void* pLocal7 = pArg1->n240 ? (void*)(&pArg1->n270) : (void*)(&pArg1->n228);
        ((Object_1415B0AE0*)pLocal6)->sub_00000001415B0AE0((void**)pLocal7);
    }
    if (pArg1->p260)
    {
        void* pLocal8 = pArg1->p260;
        sub_0000000143F4DC10((Object_143F4DC10*)pLocal8, !pArg1->n240 ? true : false);
        void* pLocal9 = pArg1->p260;
        void* pLocal10 = pArg1->n240 ? (void*)(&pArg1->n278) : (void*)(&pArg1->n230);
        ((Object_1415B0AE0*)pLocal9)->sub_00000001415B0AE0((void**)pLocal10);
    }
    if (pArg1->p268 && nLocal1 != pArg1->n240)
    {
        void* pLocal11 = pArg1->p268;
        void* pLocal12;
        sub_0000000140728570(pLocal11, &pLocal12);
        void* pLocal14;
        if (pArg1->n240)
        {
            void* pLocal13 = pArg1->p238;
            pLocal14 = &pLocal13;
        }
        else
        {
            void* pLocal15 = sub_0000000141094DD0((Object_141094DD0_1*)(&pArg1->p238));
            pLocal14 = &pLocal15;
        }
        void* pLocal16 = pLocal14;
        void* pLocal17 = sub_00000001403576C0((Object_1403576C0_1*)(&pLocal12), (Object_1403576C0_2*)pLocal16);
        void* pLocal18 = pArg1->p268;
        ((Object_1415B0AE0*)pLocal18)->sub_00000001415B0AE0(&pLocal17);
    }
    tLocal2.n00 = -tLocal2.n08 / 2;
    void* left = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"Left");
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SDHeadsUpPanel.cpp"
    D2_ASSERT_TEXT(left, "left");
    Object_143F4CC30_2 tLocal20;
    tLocal20.n00 = 0;
    tLocal20.n04 = tLocal2.n0C - sub_00000001408DC000(left);
    ((Object_1415B0AE0*)left)->sub_00000001415B0AE0((void**)(&tLocal20));
    void* middle = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"Middle");
#line 103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SDHeadsUpPanel.cpp"
    D2_ASSERT_TEXT(middle, "middle");
    Object_143F4CC30_3 tLocal22;
    tLocal22.n00 = (tLocal2.n08 - sub_0000000140847840(middle)) / 2;
    tLocal22.n04 = tLocal2.n0C - sub_00000001408DC000(middle);
    ((Object_1415B0AE0*)middle)->sub_00000001415B0AE0((void**)(&tLocal22));
    void* right = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"Right");
#line 108 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SDHeadsUpPanel.cpp"
    D2_ASSERT_TEXT(right, "right");
    Object_143F4CC30_4 tLocal24;
    tLocal24.n00 = tLocal2.n08 - sub_0000000140847840(right);
    tLocal24.n04 = tLocal2.n0C - sub_00000001408DC000(right);
    ((Object_1415B0AE0*)right)->sub_00000001415B0AE0((void**)(&tLocal24));
    sub_00000001415B0A30((Object_1415B0A30*)pArg1, &tLocal2);
}
