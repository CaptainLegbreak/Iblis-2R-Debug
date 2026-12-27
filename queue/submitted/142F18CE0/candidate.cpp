// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Buffer;
struct ImVec2;
struct Object_1403D4670;
struct Object_14294F280_5;
struct Object_142B85950;
struct Object_142E71080;
struct Object_142F373D0_1;
struct Object_142F46510;
struct Object_142F46510_2;
struct Object_142F467E0;
struct Object_142F46950_1;
struct Object_142F46AA0_1;
struct sub_0000000142E707A0_Record;
struct Object_142F18CE0;
struct Object_142F18CE0_1;
struct Object_142F18CE0_2;
struct Object_142F18CE0_3;
struct Object_142F18CE0_4;
struct Object_142F18CE0_5;
struct Object_142F18CE0_6;
struct Object_142F18CE0_7;
struct Object_142F18CE0_8;
struct Object_142F18CE0_8;
struct Object_142F18CE0_10;
struct Object_142F18CE0_11;
struct Object_142F18CE0_12;
struct Object_142F18CE0_13;
struct Object_142F18CE0_14;
struct Object_142F18CE0_14;
struct Object_142F18CE0_14;
struct Object_142F18CE0_17;
struct Object_142F18CE0_18;
struct Object_142F18CE0_19;
struct Object_142F18CE0_20;
struct Object_142F18CE0_21;
struct Object_142F18CE0_22;
#pragma pack(push, 1)
struct Object_142F18CE0
{
    char _unk0x00[0x2E40];
    void* p2E40;                        // 0x2E40
    char _unk0x2E48[0x5FEC];
    unsigned int n8E34;                 // 0x8E34
    unsigned int n8E38;                 // 0x8E38
    char _unk0x8E3C[0x1C];
    unsigned char n8E58;                // 0x8E58
    char _unk0x8E59[0x3F];
    int n8E98;                          // 0x8E98
    char _unk0x8E9C[0x2A];
    unsigned char n8EC6;                // 0x8EC6
    char _unk0x8EC7[0x1D];
    int n8EE4;                          // 0x8EE4
    char _unk0x8EE8[0x4];
    unsigned char n8EEC;                // 0x8EEC
    char _unk0x8EED[0xB];
    unsigned char n8EF8;                // 0x8EF8
    char _unk0x8EF9[0x12F4B7];
    unsigned char n1383B0;
    char _unk0x1383B1[0x240];
    unsigned char n1385F1;
    unsigned char n1385F2;
    unsigned char n1385F3;
    unsigned char n1385F4;
    char _unk0x1385F5[0x3];
    int n1385F8;
    void* p1385FC;
    unsigned char n138604;
    char _unk0x138605[0x3];
    int n138608;
    unsigned char n13860C;
    char _unk0x13860D[0x3];
    unsigned int n138610;
    float f138614;
    char _unk0x138618[0xE04];
    float f13941C;
};
#pragma pack(pop)
struct Object_142F18CE0_1
{
    long long _unk0x00[5];
};
struct Object_142F18CE0_2
{
    long long _unk0x00[5];
};
struct Object_142F18CE0_3
{
    unsigned int n00;                   // 0x00
};
struct Object_142F18CE0_4
{
    Object_142F18CE0_4() = default; Object_142F18CE0_4(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10;
};
struct Object_142F18CE0_5
{
    void* _unk0x00[4];
};
struct Object_142F18CE0_6
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142F18CE0_7
{
    char _unk0x00[0x8];
    long long n08;                      // 0x08
    char _unk0x10[0x7C];
    int n8C;                            // 0x8C
};
struct Object_142F18CE0_8
{
    int _unk0x00[5];
};
struct Object_142F18CE0_10
{
    void* _unk0x00[2];
};
struct Object_142F18CE0_11
{
    Object_142F18CE0_11() = default; Object_142F18CE0_11(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_142F18CE0_12
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_142F18CE0_13
{
    void* _unk0x00[2];
};
struct Object_142F18CE0_14
{
    void* p00;
    void* p08;
    void* p10;
};
struct Object_142F18CE0_17
{
    void* _unk0x00[2];
};
struct Object_142F18CE0_18
{
};
struct Object_142F18CE0_19
{
    long long _unk0x00[5];
};
struct Object_142F18CE0_20
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142F18CE0_21
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_142F18CE0_22
{
    void* _unk0x00;
};
struct Interface_142F18CE0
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
    virtual void vf10();
    virtual void* vf11(void*);
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* Format(void*, void*, ...);   // 0x00000001404109E0
int sub_0000000141024B70(void*);   // 0x0000000141024B70
int sub_0000000141025410(void*);   // 0x0000000141025410
void* sub_0000000141619E20(void*, void*, void*);   // 0x0000000141619E20
bool sub_00000001416CEF50(const float& fValue, const float& fLow, const float& fHigh);   // 0x00000001416CEF50
// iblis: differs the values are temporaries of the call
bool sub_000000014294F280(void*, Object_14294F280_5*);   // 0x000000014294F280
bool sub_0000000142950570(void*, long long, int);   // 0x0000000142950570
float EndCombo();   // 0x0000000142951060
bool sub_00000001429513A0(void*, void*, float, float, float, void*, float);   // 0x00000001429513A0
// iblis: differs the caller passes a float
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
bool sub_0000000142952790(void*, void*, int, int, void*);   // 0x0000000142952790
unsigned char sub_0000000142959540(void*);   // 0x0000000142959540
void sub_0000000142959A60();   // 0x0000000142959A60
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00
namespace ImGui { 
bool Selectable(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
}
bool sub_000000014295A710(char const*, bool*, int, ImVec2 const&);   // 0x000000014295A710
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142B85950(Object_142B85950*, int);   // 0x0000000142B85950
void sub_0000000142E71080(Object_142E71080*, void*);   // 0x0000000142E71080
void sub_0000000142F15CD0();   // 0x0000000142F15CD0
int sub_0000000142F383B0(void*);   // 0x0000000142F383B0
int sub_0000000142F383E0(void*);   // 0x0000000142F383E0
void* sub_0000000142F39C90(void*, void*, Object_142F18CE0_14);   // 0x0000000142F39C90
// iblis: differs a struct is passed by value
Object_142F18CE0_14 sub_0000000142F3F150(void*, void*);   // 0x0000000142F3F150
// iblis: differs it hands back a struct
void sub_0000000142F3F2D0(void*, void*);   // 0x0000000142F3F2D0
void sub_0000000142F3F330(void*, void*);   // 0x0000000142F3F330
void sub_0000000142F40C50(void*);   // 0x0000000142F40C50
void sub_0000000142F40CE0(void*);   // 0x0000000142F40CE0
void sub_0000000142F43EA0(void*);   // 0x0000000142F43EA0
void sub_0000000142F43F00(void*);   // 0x0000000142F43F00
void* sub_0000000142F46510(Object_142F46510*, Object_142F46510_2*, int);   // 0x0000000142F46510
void* sub_0000000142F467E0(void*, void*, Object_142F467E0*);   // 0x0000000142F467E0
void sub_0000000142F46950(Object_142F46950_1*, void*, unsigned short);   // 0x0000000142F46950
void sub_0000000142F46AA0(Object_142F46AA0_1*, void*, unsigned short);   // 0x0000000142F46AA0
void* sub_0000000142F4E4F0(void*);   // 0x0000000142F4E4F0
void* sub_0000000142F51970(void*);   // 0x0000000142F51970
void* sub_0000000142F519F0(void*);   // 0x0000000142F519F0
void* sub_0000000142F55D20(void*);   // 0x0000000142F55D20
void* sub_0000000142F55DD0(void*);   // 0x0000000142F55DD0
void* sub_0000000142F55EC0(void*, void*);   // 0x0000000142F55EC0
void* sub_0000000142F56340(Object_142F373D0_1*, void*, void*);   // 0x0000000142F56340
void* sub_0000000142F56560(Object_142F373D0_1*, void*, void*);   // 0x0000000142F56560
void* sub_0000000142F57410(void*, void*);   // 0x0000000142F57410
void* sub_00000001436ED5D0(void*, void*);   // 0x00000001436ED5D0
namespace OsWindow {
void* MinBoundsSize(void*, void*);   // 0x00000001436ED7B0
}
float sub_00000001436ED800(void*);   // 0x00000001436ED800
float sub_00000001436ED830(void*);   // 0x00000001436ED830
namespace OsWindow {
int CurrentWindowMode(void*);   // 0x00000001436EE5E0
}
void* OsGetMainWindow();   // 0x00000001436F0730
// iblis: differs the result is used here
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x0000000142F18CE0
void sub_0000000142F18CE0(Object_142F18CE0* pArg1)
{
    if (sub_0000000142959C00_CollapsingHeader("Settings", 0))
    {
        sub_00000001429968F0(16.0f);
        void* aLocal3[] = { (void*)"x1", (void*)"x2", (void*)"x4", (void*)"x8", (void*)"x16" };
        int nLocal1 = pArg1->n8E98;
        if (sub_0000000142952790((void*)"Transparency Quality", &nLocal1, 0, 5, (void*)"%d"))
        {
            sub_0000000142B85950((Object_142B85950*)pArg1, nLocal1);
        }
        sub_0000000142952790((void*)"Transparent Upsample Quality", &pArg1->n8EEC, 1, 3, (void*)"%d");
        Object_142F18CE0_1 tLocal2;
        InlineString16(&tLocal2);
        Format(&tLocal2, (void*)"%s", aLocal3[pArg1->n8E34]);
        if (sub_0000000142950570((void*)"Model Anisotropy", (long long)c_str(&tLocal2), 0))
        {
            int nLocal4 = 0;
            for (; nLocal4 < 5; ++nLocal4)
            {
                bool nLocal5 = pArg1->n8E34 == nLocal4;
                Format(&tLocal2, (void*)"%s", aLocal3[nLocal4]);
                void* pLocal7;
                void* pLocal6 = sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 0.0f, 0.0f);
                void* pLocal8 = c_str(&tLocal2);
                if (sub_000000014295A710((char const*)pLocal8, &nLocal5, 0, *(ImVec2 const*)pLocal6))
                {
                    pArg1->n8E34 = nLocal4;
                }
            }
            EndCombo();
        }
        Object_142F18CE0_2 tLocal9;
        InlineString16(&tLocal9);
        Format(&tLocal9, (void*)"%s", aLocal3[pArg1->n8E38]);
        if (sub_0000000142950570((void*)"VFX Anisotropy", (long long)c_str(&tLocal9), 0))
        {
            int nLocal10 = 0;
            for (; nLocal10 < 5; ++nLocal10)
            {
                bool nLocal11 = pArg1->n8E38 == nLocal10;
                Format(&tLocal9, (void*)"%s", aLocal3[nLocal10]);
                void* pLocal13;
                void* pLocal12 = sub_00000001403D4670((Object_1403D4670*)(&pLocal13), 0.0f, 0.0f);
                void* pLocal14 = c_str(&tLocal9);
                if (sub_000000014295A710((char const*)pLocal14, &nLocal11, 0, *(ImVec2 const*)pLocal12))
                {
                    pArg1->n8E38 = nLocal10;
                }
            }
            EndCombo();
        }
        void* aLocal16[] = { (void*)"Windowed", (void*)"Fullscreen" };
        int aLocal24[] = { 0, 2 };
        unsigned int nLocal15 = sub_0000000142F383B0(aLocal16);
        int nLocal17 = nLocal15 - 1;
        int nLocal18 = 0;
        int nLocal19 = OsWindow::CurrentWindowMode(OsGetMainWindow());
        unsigned int nLocal20 = ((Object_142F18CE0_3*)sub_0000000141619E20(&nLocal19, &nLocal18, &nLocal17))->n00;
        if (sub_0000000142950570((void*)"Window Mode", (long long)aLocal16[nLocal20], 0))
        {
            unsigned int nLocal21 = 0;
            for (; nLocal21 < nLocal15; ++nLocal21)
            {
                void* pLocal22 = aLocal16[nLocal21];
                void* pLocal23;
                if (ImGui::Selectable((char const*)pLocal22, 0, 0, *(ImVec2 const*)sub_00000001403D4670((Object_1403D4670*)(&pLocal23), 0.0f, 0.0f)))
                {
                    pArg1->n1385F8 = aLocal24[nLocal21];
                    pArg1->n1385F1 = 1;
                }
            }
            EndCombo();
        }
        Object_142F18CE0_4 tLocal25;
        sub_0000000142F40C50(&tLocal25);
        void* pLocal26 = pArg1->p2E40;
        sub_0000000142E71080((Object_142E71080*)pLocal26, &tLocal25);
        if (!OsWindow::CurrentWindowMode(OsGetMainWindow()))
        {
            Object_142F18CE0_5 tLocal27;
            sub_0000000142F40CE0(&tLocal27);
            void* pModes = &tLocal25;
            Object_142F18CE0_6* pLocal28 = (Object_142F18CE0_6*)sub_0000000142F51970(pModes);
            void* pLocal29 = sub_0000000142F55D20(pModes);
            for (; pLocal28 != pLocal29; pLocal28 = (Object_142F18CE0_6*)(&pLocal28->n08))
            {
                void* pLocal30 = pLocal28->p00;
                long long nWindow = ((Object_142F18CE0_7*)sub_0000000142B782F0())->n08;
                Object_142F18CE0_8 tLocal31;
                tLocal31 = *(Object_142F18CE0_8*)((Interface_142F18CE0*)(nWindow))->vf11(pLocal30);
                Object_142F18CE0_10 tLocal32;
                sub_0000000142F56560((Object_142F373D0_1*)(&tLocal27), &tLocal32, &tLocal31);
            }
            Object_142F18CE0_12* pLocal33 = (Object_142F18CE0_12*)sub_0000000142F519F0(&tLocal27);
            Object_142F18CE0_11 tLocal35;
            while (pLocal33 != sub_0000000142F55DD0(&tLocal27))
            {
                void* pLocal34 = OsGetMainWindow();
                OsWindow::MinBoundsSize(pLocal34, &tLocal35);
                if (pLocal33->n00 < tLocal35.n00 || pLocal33->n04 < tLocal35.n04)
                {
                    pLocal33 = (Object_142F18CE0_12*)sub_0000000142F55EC0(&tLocal27, pLocal33);
                }
                else
                {
                    if (!sub_00000001416CEF50((float)pLocal33->n00 / (float)pLocal33->n04, sub_00000001436ED800(pLocal34), sub_00000001436ED830(pLocal34)))
                    {
                        pLocal33 = (Object_142F18CE0_12*)sub_0000000142F55EC0(&tLocal27, pLocal33);
                    }
                    else
                    {
                        pLocal33 = (Object_142F18CE0_12*)(&pLocal33->n08);
                    }
                }
            }
            void* pLocal39 = OsGetMainWindow();
            Object_142F18CE0_13 tLocal40;
            sub_00000001436ED5D0(pLocal39, &tLocal40);
            Object_142F18CE0_14 tLocal41;
            tLocal41 = sub_0000000142F3F150(pArg1, &tLocal40);
            void* pLocal42 = sub_0000000142F55DD0(&tLocal27);
            void* pLocal43 = sub_0000000142F519F0(&tLocal27);
            void* pLocal45 = sub_0000000142F39C90(pLocal43, pLocal42, tLocal41);
            if (pLocal45 == sub_0000000142F55DD0(&tLocal27))
            {
                Object_142F18CE0_11 tDesktop;
                tDesktop.n00 = sub_0000000141025410(&tLocal40);
                tDesktop.n04 = sub_0000000141024B70(&tLocal40);
                Object_142F18CE0_17 tLocal46;
                sub_0000000142F56340((Object_142F373D0_1*)(&tLocal27), &tLocal46, &tDesktop.n00);
                void* pLocal48;
                void* pLocal47 = sub_0000000142F57410(&tLocal27, &pLocal48);
                void* pLocal49;
                pLocal45 = sub_0000000142F4E4F0(sub_0000000142F46510((Object_142F46510*)pLocal47, (Object_142F46510_2*)(&pLocal49), 0));
            }
            Object_142F18CE0_18 tLocal51 = {};
            Object_142F18CE0_19 tLocal52;
            unsigned char nLocal50 = (unsigned char)sub_0000000142950570((void*)"Resolution", (long long)c_str(sub_0000000142F467E0(&tLocal51, &tLocal52, (Object_142F467E0*)pLocal45)), 0);
            FreeBuffer(*(Buffer*)(&tLocal52));
            if (nLocal50)
            {
                void* pLocal53 = &tLocal27;
                Object_142F18CE0_20* pLocal54 = (Object_142F18CE0_20*)sub_0000000142F519F0(pLocal53);
                void* pLocal55 = sub_0000000142F55DD0(pLocal53);
                for (; pLocal54 != pLocal55; pLocal54 = (Object_142F18CE0_20*)(&pLocal54->n08))
                {
                    void* pLocal56 = pLocal54->p00;
                    void* pLocal58;
                    void* pLocal57 = sub_00000001403D4670((Object_1403D4670*)(&pLocal58), 0.0f, 0.0f);
                    Object_142F18CE0_19 tName;
                    void* pLocal59 = c_str(sub_0000000142F467E0(&tLocal51, &tName, (Object_142F467E0*)(&pLocal56)));
                    unsigned char nLocal60 = (unsigned char)ImGui::Selectable((char const*)pLocal59, 0, 0, *(ImVec2 const*)pLocal57);
                    FreeBuffer(*(Buffer*)(&tName));
                    if (nLocal60)
                    {
                        pArg1->p1385FC = pLocal56;
                        pArg1->n1385F2 = 1;
                    }
                }
                EndCombo();
            }
            sub_0000000142F43F00(&tLocal27);
        }
        void* aLocal61[] = { (void*)"Off", (void*)"Auto", (void*)"Quality", (void*)"Balanced", (void*)"Performance", (void*)"Ultra Performance" };
        if (sub_0000000142950570((void*)"DLSS", (long long)aLocal61[pArg1->n8EE4], 0))
        {
            unsigned int nLocal62 = 0;
            for (; nLocal62 < (unsigned int)sub_0000000142F383E0(aLocal61); ++nLocal62)
            {
                void* pLocal63 = aLocal61[nLocal62];
                void* pLocal64;
                if (ImGui::Selectable((char const*)pLocal63, 0, 0, *(ImVec2 const*)sub_00000001403D4670((Object_1403D4670*)(&pLocal64), 0.0f, 0.0f)))
                {
                    pArg1->n138610 = nLocal62;
                    pArg1->n13860C = 1;
                }
            }
            EndCombo();
        }
        if (sub_0000000142952520((void*)"Resolution Scale", &pArg1->n138604, 0.5f, 2.0f, (void*)"%.3f", 1.0f))
        {
            pArg1->n1385F3 = 1;
        }
        sub_00000001429513A0((void*)"Sharpening", &pArg1->n8E58, 0.00100000005f, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
        Object_142F18CE0_19 tVsync;
        unsigned char nLocal65 = (unsigned char)sub_0000000142950570((void*)"Vsync", (long long)c_str(sub_000000014376CC50(&tVsync, (void*)"%d", ((Object_142F18CE0_7*)sub_0000000142B782F0())->n8C)), 0);
        FreeBuffer(*(Buffer*)(&tVsync));
        if (nLocal65)
        {
            std::initializer_list<int>&& list120 = { 0, 1, 2 };
            Object_142F18CE0_21* pLocal66 = (Object_142F18CE0_21*)std::begin(list120);
            void* pLocal67 = (void*)std::end(list120);
            for (; pLocal66 != pLocal67; pLocal66 = (Object_142F18CE0_21*)(&pLocal66->n04))
            {
                int nLocal68 = pLocal66->n00;
                void* pLocal70;
                void* pLocal69 = sub_00000001403D4670((Object_1403D4670*)(&pLocal70), 0.0f, 0.0f);
                Object_142F18CE0_19 tCount;
                void* pLocal71 = c_str(sub_000000014376CC50(&tCount, (void*)"%d", nLocal68));
                unsigned char nLocal72 = (unsigned char)ImGui::Selectable((char const*)pLocal71, 0, 0, *(ImVec2 const*)pLocal69);
                FreeBuffer(*(Buffer*)(&tCount));
                if (nLocal72)
                {
                    pArg1->n138608 = nLocal68;
                    pArg1->n1385F4 = 1;
                }
            }
            EndCombo();
        }
        sub_000000014294F280((void*)"UI Stencil Prepass", (Object_14294F280_5*)(&pArg1->n8EF8));
        sub_000000014294F280((void*)"Enable DRS", (Object_14294F280_5*)(&pArg1->n8EC6));
        if (pArg1->n8EC6 && sub_0000000142959540((void*)"Dynamic Resolution"))
        {
            sub_0000000142F15CD0();
            sub_0000000142959A60();
        }
        if (sub_0000000142959C00_CollapsingHeader("Enabled Passes", 0))
        {
            Object_142F18CE0_22 tLocal73;
            sub_0000000142F3F2D0(&tLocal73, pArg1);
            sub_0000000142F46950((Object_142F46950_1*)(&tLocal73), (void*)"Main", 1);
            sub_0000000142F46950((Object_142F46950_1*)(&tLocal73), (void*)"UI", 2);
        }
        if (sub_0000000142959C00_CollapsingHeader("Enabled Draw Calls", 0))
        {
            void* pLocal74;
            sub_0000000142F3F330(&pLocal74, pArg1);
            sub_0000000142F46AA0((Object_142F46AA0_1*)(&pLocal74), (void*)"Character, Item Or Object", 2);
            sub_0000000142F46AA0((Object_142F46AA0_1*)(&pLocal74), (void*)"Floor Model", 4);
            sub_0000000142F46AA0((Object_142F46AA0_1*)(&pLocal74), (void*)"Vfx", 16);
            sub_0000000142F46AA0((Object_142F46AA0_1*)(&pLocal74), (void*)"Outline", 8);
            sub_0000000142F46AA0((Object_142F46AA0_1*)(&pLocal74), (void*)"Others", 1);
        }
        sub_00000001429969A0(16.0f);
        sub_0000000142F43EA0(&tLocal25);
        FreeBuffer(*(Buffer*)(&tLocal9));
        FreeBuffer(*(Buffer*)(&tLocal2));
    }
    if (sub_0000000142959C00_CollapsingHeader("Control Settings", 0))
    {
        sub_000000014294F280((void*)"Enable Selection", (Object_14294F280_5*)(&pArg1->n1383B0));
    }
    if (sub_0000000142959C00_CollapsingHeader("Experimental", 0))
    {
        sub_00000001429513A0((void*)"Normal Bias", &pArg1->f138614, 0.100000001f, -4.0f, 4.0f, (void*)"%.3f", 1.0f);
        pArg1->f13941C = pArg1->f138614;
    }
}
