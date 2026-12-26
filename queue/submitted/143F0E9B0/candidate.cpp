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

struct Buffer;
struct D2AssertSite;
struct D2RLoadingStrc;
struct Object_14033E540;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_140513110;
struct Object_1407447A0;
struct Object_1408C2D20;
struct Object_14158E890_2;
struct Object_1415D8460_1;
struct Object_142A47E70;
struct Object_143F106A0;
struct Object_143F106A0_2;
struct Object_143F112A0;
struct Widget;
struct Object_143F0E9B0;
struct Object_143F0E9B0_1;
struct Object_143F0E9B0_2;
struct Object_143F0E9B0_3;
struct Object_143F0E9B0_4;
struct Object_143F0E9B0_5;
struct Object_143F0E9B0_6;
struct Object_143F0E9B0_7;
struct Object_143F0E9B0_8;
struct Object_143F0E9B0_9;
struct Object_143F0E9B0_10;
struct Object_143F0E9B0_11;
struct Object_143F0E9B0_12;
struct Object_143F0E9B0_13;
struct Object_143F0E9B0_14;
struct Object_143F0E9B0_15;
struct Object_143F0E9B0_16;
struct Object_143F0E9B0_17;
struct Object_143F0E9B0_18;
struct Object_143F0E9B0_19;
struct Object_143F0E9B0_20;
struct Object_143F0E9B0_21;
struct Object_143F0E9B0_22;
struct Object_143F0E9B0_23;
struct Object_143F0E9B0_24;
struct Object_143F0E9B0_25;
struct Object_143F0E9B0_26;
struct Object_143F0E9B0_27;
struct Object_143F0E9B0_28;
struct Object_143F0E9B0_29;
struct Object_143F0E9B0_30;
struct Object_143F0E9B0_31;
struct Object_143F0E9B0_32;
struct Object_143F0E9B0_33;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143F0E9B0
{
    void* _unk0x00[17];
};
struct Object_143F0E9B0_1
{
    long long _unk0x00[36];
};
struct Object_143F0E9B0_2 : Object_143F0E9B0
{
    char _more[8];
};
struct Object_143F0E9B0_3
{
    char _unk0x00[0x168];
    int n168;                           // 0x168
    int n16C;                           // 0x16C
    unsigned char n170;                 // 0x170
    char _unk0x171[0x2DEF];
    unsigned char n2F60;                // 0x2F60
    char _unk0x2F61[0x2DEF];
    int n5D50;                          // 0x5D50
    int n5D54;                          // 0x5D54
    int n5D58;                          // 0x5D58
    int n5D5C;                          // 0x5D5C
    int n5D60;                          // 0x5D60
    int n5D64;                          // 0x5D64
    int n5D68;                          // 0x5D68
    int n5D6C;                          // 0x5D6C
    unsigned char n5D70;                // 0x5D70
    char _unk0x5D71[0x2DEF];
    unsigned char n8B60;                // 0x8B60
    char _unk0x8B61[0x2DEF];
    unsigned char nB950;                // 0xB950
    char _unk0xB951[0x2DEF];
    unsigned char nE740;                // 0xE740
    char _unk0xE741[0x2DEF];
    unsigned char n11530;               // 0x11530
    char _unk0x11531[0x2DEF];
    unsigned char n14320;               // 0x14320
    char _unk0x14321[0x2DEF];
    unsigned char n17110;               // 0x17110
    char _unk0x17111[0x2DEF];
    unsigned char n19F00;               // 0x19F00
    char _unk0x19F01[0x2DEF];
    unsigned char n1CCF0;               // 0x1CCF0
    unsigned char n1CCF1;               // 0x1CCF1
    char _unk0x1CCF2[0x6];
    unsigned char n1CCF8;               // 0x1CCF8
    char _unk0x1CCF9[0x27];
    unsigned char n1CD20;               // 0x1CD20
    char _unk0x1CD21[0x27];
    unsigned char n1CD48;               // 0x1CD48
    char _unk0x1CD49[0x27];
    unsigned char n1CD70;               // 0x1CD70
    char _unk0x1CD71[0x27];
    unsigned char n1CD98;               // 0x1CD98
    char _unk0x1CD99[0x27];
    unsigned char n1CDC0;               // 0x1CDC0
    char _unk0x1CDC1[0x27];
    unsigned char n1CDE8;               // 0x1CDE8
    char _unk0x1CDE9[0x27];
    unsigned char n1CE10;               // 0x1CE10
    char _unk0x1CE11[0x27];
    unsigned char n1CE38;               // 0x1CE38
    char _unk0x1CE39[0x27];
    unsigned char n1CE60;               // 0x1CE60
    char _unk0x1CE61[0x27];
    unsigned char n1CE88;               // 0x1CE88
    char _unk0x1CE89[0x27];
    unsigned char n1CEB0;               // 0x1CEB0
    char _unk0x1CEB1[0x27];
    unsigned char n1CED8;               // 0x1CED8
    char _unk0x1CED9[0x27];
    unsigned char n1CF00;               // 0x1CF00
    char _unk0x1CF01[0x27];
    unsigned char n1CF28;               // 0x1CF28
    char _unk0x1CF29[0x27];
    unsigned char n1CF50;               // 0x1CF50
};
#pragma pack(push, 4)
struct alignas(4) Object_143F0E9B0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
#pragma pack(pop)
struct Object_143F0E9B0_5
{
    long long _unk0x00[5];
};
struct Object_143F0E9B0_6
{
    int _unk0x00[9];
};
struct Object_143F0E9B0_7
{
    void* _unk0x00[2];
};
struct Object_143F0E9B0_8
{
    long long _unk0x00[6];
};
struct Object_143F0E9B0_9
{
    void* _unk0x00[2];
};
struct Object_143F0E9B0_10
{
    long long _unk0x00[6];
};
struct Object_143F0E9B0_11
{
    void* _unk0x00[2];
};
struct Object_143F0E9B0_12
{
    long long _unk0x00[6];
};
struct Object_143F0E9B0_13
{
    void* _unk0x00[2];
};
struct Object_143F0E9B0_14
{
    long long _unk0x00[6];
};
struct Object_143F0E9B0_15
{
    void* _unk0x00[2];
};
struct Object_143F0E9B0_16
{
    long long _unk0x00[6];
};
struct Object_143F0E9B0_17
{
    void* _unk0x00[2];
};
struct Object_143F0E9B0_18
{
    long long _unk0x00[6];
};
struct Object_143F0E9B0_19
{
    void* _unk0x00[2];
};
struct Object_143F0E9B0_20
{
    long long _unk0x00[5];
};
struct Object_143F0E9B0_21
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    int n38;                            // 0x38
    char _unk0x3C[0x40];
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0x3];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x27];
};
struct Object_143F0E9B0_22
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F0E9B0_23
{
    int _unk0x00[9];
};
struct Object_143F0E9B0_24
{
    char _unk0x00[0x3C];
    int a3C[1];
};
struct Object_143F0E9B0_25
{
    void* _unk0x00[2];
};
struct Object_143F0E9B0_26
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_143F0E9B0_27
{
    int n00;                            // 0x00
};
struct Object_143F0E9B0_28
{
    long long _unk0x00[5];
};
struct Object_143F0E9B0_29
{
    void* _unk0x00[2];
};
struct Object_143F0E9B0_30
{
    long long _unk0x00[6];
};
struct Object_143F0E9B0_31
{
    long long _unk0x00[5];
};
struct Object_143F0E9B0_32
{
    void* _unk0x00[2];
};
struct Object_143F0E9B0_33
{
    void* _unk0x00[2];
};
struct Interface_143F0E9B0
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_143F0E9B0_1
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

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033E540(Object_14033E540*, void*, void*);   // 0x000000014033E540
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_0000000140355A80(Object_140355A80*, Object_143F0E9B0, Object_143F0E9B0);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_143F0E9B0_2 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
void* sub_00000001404521E0();   // 0x00000001404521E0
void* sub_00000001404D5BA0(int, unsigned char);   // 0x00000001404D5BA0
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513110(Object_140513110*);   // 0x0000000140513110
int sub_0000000140513280();   // 0x0000000140513280
void* sub_00000001406993F0(void*);   // 0x00000001406993F0
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
void* sub_00000001407447A0(Object_1407447A0*);   // 0x00000001407447A0
void* sub_00000001408C2D20(Object_1408C2D20*, void*);   // 0x00000001408C2D20
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
bool sub_00000001415847B0(D2AssertSite*, const char*, void* const&);   // 0x00000001415847B0
// iblis: differs the variables are handed on by their address
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
bool GetRenderingToHD();   // 0x000000014158F0B0
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
int sub_00000001416CC840();   // 0x00000001416CC840
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
int sub_000000014370A5D0();   // 0x000000014370A5D0
bool sub_0000000143CCFAD0(D2AssertSite*, const char*);   // 0x0000000143CCFAD0
// iblis: differs the variables are handed on by their address
void* sub_0000000143F106A0(Object_143F106A0*, Object_143F106A0_2*);   // 0x0000000143F106A0
bool sub_0000000143F107F0(D2AssertSite*, const char*);   // 0x0000000143F107F0
// iblis: differs the variables are handed on by their address
void* sub_0000000143F10B20(void*);   // 0x0000000143F10B20
void* sub_0000000143F10B30(void*);   // 0x0000000143F10B30
void* sub_0000000143F10B50(void*, void*, void*);   // 0x0000000143F10B50
void sub_0000000143F112A0(Object_143F112A0*);   // 0x0000000143F112A0
void* sub_0000000143F11610(void*);   // 0x0000000143F11610
void* sub_0000000143F11620(void*);   // 0x0000000143F11620
void* sub_0000000143F11640(void*, void*, void*, void*);   // 0x0000000143F11640

// 0x0000000143F0E9B0
void sub_0000000143F0E9B0(Object_143F0E9B0_3* pArg1)
{
    Object_143F0E9B0_1 tLocal2;
    void* pLocal1 = sub_0000000140355A80((Object_140355A80*)(&tLocal2), (const Object_143F0E9B0&)sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), (const Object_143F0E9B0&)sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal1, (void*)"HelpPanelBackground"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal2));
    pArg1->n1CCF0 = !sub_00000001404032B0(20) ? 1 : 0;
    sub_00000001404035B0(20, 0);
    sub_00000001404035E0(9, 0);
    if (!pArg1->n1CCF1)
    {
        sub_0000000140513110((Object_140513110*)sub_0000000140512880());
        pArg1->n1CCF1 = 1;
    }
    void* pLocal3 = 0;
    int nLocal4 = 0;
    Object_143F0E9B0_4 tLocal5;
    if (sub_0000000140336790())
    {
        tLocal5.n04 = sub_0000000140513280();
        Object_143F0E9B0_5 tLocal6;
        InlineString16(&tLocal6);
        Object_143F0E9B0_6 tLocal7;
        InlineString16(&tLocal7);
        switch (tLocal5.n04)
        {
        case 2:
        {
            pLocal3 = &pArg1->nB950;
            nLocal4 = pArg1->n5D58;
            Erase(&tLocal6, &pArg1->n1CD48);
            Erase(&tLocal7, &pArg1->n1CE88);
            break;
        }
        case 3:
        {
            pLocal3 = &pArg1->nE740;
            nLocal4 = pArg1->n5D5C;
            Erase(&tLocal6, &pArg1->n1CD70);
            Erase(&tLocal7, &pArg1->n1CEB0);
            break;
        }
        case 4:
        {
            pLocal3 = &pArg1->n11530;
            nLocal4 = pArg1->n5D60;
            Erase(&tLocal6, &pArg1->n1CD98);
            Erase(&tLocal7, &pArg1->n1CED8);
            break;
        }
        case 5:
        {
            pLocal3 = &pArg1->n14320;
            nLocal4 = pArg1->n5D64;
            Erase(&tLocal6, &pArg1->n1CDC0);
            Erase(&tLocal7, &pArg1->n1CF00);
            break;
        }
        case 6:
        {
            pLocal3 = &pArg1->n17110;
            nLocal4 = pArg1->n5D68;
            Erase(&tLocal6, &pArg1->n1CDE8);
            Erase(&tLocal7, &pArg1->n1CF28);
            break;
        }
        case 7:
        {
            pLocal3 = &pArg1->n19F00;
            nLocal4 = pArg1->n5D6C;
            Erase(&tLocal6, &pArg1->n1CE10);
            Erase(&tLocal7, &pArg1->n1CF50);
            break;
        }
        case 1:
        {
            pLocal3 = &pArg1->n8B60;
            nLocal4 = pArg1->n5D54;
            Erase(&tLocal6, &pArg1->n1CD20);
            Erase(&tLocal7, &pArg1->n1CE60);
            break;
        }
        default:
        {
            pLocal3 = &pArg1->n5D70;
            nLocal4 = pArg1->n5D50;
            Erase(&tLocal6, &pArg1->n1CCF8);
            Erase(&tLocal7, &pArg1->n1CE38);
        }
        }
        void* pLocal8 = FindTile_140496060((Widget*)pArg1, "ControllerImage");
        if (pLocal8)
        {
            sub_00000001408C2D20((Object_1408C2D20*)pLocal8, &tLocal6);
            ((Interface_143F0E9B0*)pLocal8)->vf1();
        }
        void* pLocal9 = sub_000000014069D660(pArg1, (void*)"PlatformLabel");
        if (pLocal9)
        {
            Object_143F0E9B0_7 tLocal10;
            ((sub_00000001403C03E0_Pair*)(&tLocal7))->Make(&tLocal10);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal9, &tLocal10);
        }
        FreeBuffer(*(Buffer*)(&tLocal7));
        FreeBuffer(*(Buffer*)(&tLocal6));
    }
    else
    {
        if (!GetRenderingToHD() && sub_00000001416CC840() != 1)
        {
            pLocal3 = &pArg1->n2F60;
            nLocal4 = pArg1->n16C;
        }
        else
        {
            pLocal3 = &pArg1->n170;
            nLocal4 = pArg1->n168;
        }
    }
    int nLocal11 = 0x1000;
    Object_143F0E9B0_8 tLocal12;
    Object_143F0E9B0_9 tLocal13;
    sub_0000000143F106A0((Object_143F106A0*)(&tLocal12), (Object_143F106A0_2*)sub_0000000143F10B50(&tLocal13, (void*)"HelpSkill1", &nLocal11));
    int nLocal14 = 0x4000;
    Object_143F0E9B0_10 tLocal15;
    Object_143F0E9B0_11 tLocal16;
    sub_0000000143F106A0((Object_143F106A0*)(&tLocal15), (Object_143F106A0_2*)sub_0000000143F10B50(&tLocal16, (void*)"HelpSkill2", &nLocal14));
    int nLocal17 = 0x2000;
    Object_143F0E9B0_13 tLocal19;
    Object_143F0E9B0_12 tLocal18;
    sub_0000000143F106A0((Object_143F106A0*)(&tLocal18), (Object_143F106A0_2*)sub_0000000143F10B50(&tLocal19, (void*)"HelpSkill3", &nLocal17));
    int nLocal20 = 0x8000;
    Object_143F0E9B0_15 tLocal22;
    Object_143F0E9B0_14 tLocal21;
    sub_0000000143F106A0((Object_143F106A0*)(&tLocal21), (Object_143F106A0_2*)sub_0000000143F10B50(&tLocal22, (void*)"HelpSkill4", &nLocal20));
    int nLocal23 = 512;
    Object_143F0E9B0_17 tLocal25;
    Object_143F0E9B0_16 tLocal24;
    sub_0000000143F106A0((Object_143F106A0*)(&tLocal24), (Object_143F106A0_2*)sub_0000000143F10B50(&tLocal25, (void*)"HelpSkill5", &nLocal23));
    tLocal5.n00 = 0x800;
    Object_143F0E9B0_19 tLocal27;
    Object_143F0E9B0_18 tLocal26;
    sub_0000000143F106A0((Object_143F106A0*)(&tLocal26), (Object_143F106A0_2*)sub_0000000143F10B50(&tLocal27, (void*)"HelpSkill6", &tLocal5));
#line 184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HelpPanel.cpp"
    if (BC_VERIFY_VALUE_WITH(nLocal4 >= 0 && nLocal4 <= 70, "0 <= formatCount && formatCount <= MaxChildrenWithFormatting", "\"Maximum amount of configurable children for HelpPanel exceeded, either remove children or increase MaxChildrenWithFormatting\"", sub_0000000143F107F0, "Maximum amount of configurable children for HelpPanel exceeded, either remove children or increase MaxChildrenWithFormatting"))
    {
        int nLocal28 = 0;
        for (; nLocal28 < nLocal4; ++nLocal28)
        {
            Object_143F0E9B0_20 tLocal29;
            D2Value1414FAA90Strc(&tLocal29, &((Object_143F0E9B0_21*)pLocal3)[nLocal28].n00);
            void* pLocal30 = FindDescendant((Widget*)pArg1, (char const*)c_str(&tLocal29));
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HelpPanel.cpp"
            if (BC_VERIFY_VALUE_WITH(pLocal30, "child", "\"Expected to find HelpPanel child %s\"", sub_00000001415847B0, "Expected to find HelpPanel child %s", c_str(&tLocal29)))
            {
                ((Interface_143F0E9B0_1*)pLocal30)->vf10(((Object_143F0E9B0_21*)pLocal3)[nLocal28].n7C);
                void* pLocal31 = &((Object_143F0E9B0_21*)pLocal3)[nLocal28].n28;
                void* pLocal32;
                ((Object_1415B0AE0*)pLocal30)->sub_00000001415B0AE0((void**)sub_000000014041E570((Object_14041E570_1*)pLocal31, (Object_14041E570*)(&pLocal32)));
                void* pLocal33 = &((Object_143F0E9B0_21*)pLocal3)[nLocal28].n28;
                Object_143F0E9B0_22 tLocal34;
                sub_000000014041E630((Object_14041E630_1*)pLocal33, (Object_14041E630*)(&tLocal34));
                if (tLocal34.n00 && tLocal34.n04)
                {
                    sub_00000001415B0B50(pLocal30, &tLocal34);
                }
                if (((Object_143F0E9B0_21*)pLocal3)[nLocal28].n38)
                {
                    void* pLocal35 = sub_00000001406993F0(pLocal30);
#line 206 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HelpPanel.cpp"
                    if (BC_VERIFY_VALUE_WITH(pLocal35, "textBox", "\"Expected HelpPanel child with command option set to be a TextBoxWidget\"", sub_0000000143CCFAD0, "Expected HelpPanel child with command option set to be a TextBoxWidget"))
                    {
                        Object_143F0E9B0_23 tLocal36;
                        D2Value1414FAA90Strc(&tLocal36, &((Object_143F0E9B0_21*)pLocal3)[nLocal28].n80);
                        int nLocal37 = 0;
                        for (; nLocal37 < ((Object_143F0E9B0_21*)pLocal3)[nLocal28].n38; ++nLocal37)
                        {
                            void* pLocal38 = sub_00000001404D5BA0(((Object_143F0E9B0_24*)(&((Object_143F0E9B0_21*)pLocal3)[nLocal28].n00))->a3C[nLocal37], 0);
                            if (!pLocal38)
                            {
                                pLocal38 = StrGetStringByKey(Object_140384160((void*)"strNone"));
                            }
                            void* pLocal39 = sub_000000014033E540((Object_14033E540*)(&tLocal36), (void*)"%s", 0);
                            if (pLocal39 != (void*)-1)
                            {
                                sub_0000000143F11640(&tLocal36, pLocal39, (void*)2, pLocal38);
                            }
                        }
                        Object_143F0E9B0_25 tLocal40;
                        ((sub_00000001403C03E0_Pair*)(&tLocal36))->Make(&tLocal40);
                        sub_00000001415D8460((Object_1415D8460_1*)pLocal35, &tLocal40);
                        FreeBuffer(*(Buffer*)(&tLocal36));
                    }
                }
                void* pLocal41 = &tLocal12;
                Object_143F0E9B0_26* pLocal42 = (Object_143F0E9B0_26*)sub_0000000143F11610(pLocal41);
                void* pLocal43 = sub_0000000143F11620(pLocal41);
                for (; pLocal42 != pLocal43; pLocal42 = (Object_143F0E9B0_26*)(&pLocal42->n30))
                {
                    void* pLocal44 = pLocal42;
                    if (sub_000000014034CF20(sub_0000000143F10B30(pLocal44), &tLocal29))
                    {
                        Object_143F0E9B0_27* pLocal45 = (Object_143F0E9B0_27*)sub_0000000143F10B20(pLocal44);
                        if (pLocal45->n00 == sub_000000014370A5D0())
                        {
                            void* pLocal46 = sub_00000001406993F0(pLocal30);
#line 232 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HelpPanel.cpp"
                            if (BC_VERIFY_VALUE_WITH(pLocal46, "textBox", "\"Expected HelpPanel child with command option set to be a TextBoxWidget\"", sub_0000000143CCFAD0, "Expected HelpPanel child with command option set to be a TextBoxWidget"))
                            {
                                void* pLocal47 = sub_00000001407447A0((Object_1407447A0*)pLocal46);
                                void* pLocal48 = StrGetStringByKey(Object_140384160((void*)"ControllerHelpInteract"));
                                if (sub_000000014033E540((Object_14033E540*)pLocal47, pLocal48, 0) == (void*)-1)
                                {
                                    Object_143F0E9B0_28 tLocal49;
                                    D2Value1414FAA90Strc(&tLocal49, sub_00000001407447A0((Object_1407447A0*)pLocal46));
                                    sub_00000001403FEA90(&tLocal49, (void*)"/");
                                    sub_00000001403FEA90(&tLocal49, StrGetStringByKey(Object_140384160((void*)"ControllerHelpInteract")));
                                    Object_143F0E9B0_29 tLocal50;
                                    ((sub_00000001403C03E0_Pair*)(&tLocal49))->Make(&tLocal50);
                                    sub_00000001415D8460((Object_1415D8460_1*)pLocal46, &tLocal50);
                                    FreeBuffer(*(Buffer*)(&tLocal49));
                                }
                            }
                        }
                    }
                }
            }
            FreeBuffer(*(Buffer*)(&tLocal29));
        }
    }
    if (sub_0000000142A47E70((Object_142A47E70*)sub_00000001404521E0()))
    {
        void* pLocal51 = sub_000000014069D660(pArg1, (void*)"HelpRun");
        void* pLocal52 = sub_000000014069D660(pArg1, (void*)"HelpEmote");
        if (pLocal51 && pLocal52)
        {
            Object_143F0E9B0_30 tLocal53;
            D2Value1414FAA90Strc(&tLocal53, sub_00000001407447A0((Object_1407447A0*)pLocal51));
            Object_143F0E9B0_31 tLocal54;
            D2Value1414FAA90Strc(&tLocal54, sub_00000001407447A0((Object_1407447A0*)pLocal52));
            Object_143F0E9B0_32 tLocal55;
            ((sub_00000001403C03E0_Pair*)(&tLocal54))->Make(&tLocal55);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal51, &tLocal55);
            Object_143F0E9B0_33 tLocal56;
            ((sub_00000001403C03E0_Pair*)(&tLocal53))->Make(&tLocal56);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal52, &tLocal56);
            FreeBuffer(*(Buffer*)(&tLocal54));
            FreeBuffer(*(Buffer*)(&tLocal53));
        }
    }
    OnOpened((D2RLoadingStrc*)pArg1);
    sub_0000000143F112A0((Object_143F112A0*)(&tLocal12));
}
