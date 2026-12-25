// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    SKILL_BUTTON_NONE = -1,
    SKILL_BUTTON_COUNT = 16,
};
struct D2UIManagerStrc;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_140520B80;
struct Object_140523090;
struct Object_140523090_1;
struct Object_140533650;
struct Object_140533780;
struct Object_1407406B0;
struct UISystem;
struct UNIT;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_140523090_1
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    int n18;                                // 0x18
    char _unk0x1C[0x70];
    unsigned char n8C;                      // 0x8C
};
struct Object_140523090
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

bool sub_0000000140336820();   // 0x0000000140336820
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
int sub_00000001404D1570(int);   // 0x00000001404D1570
bool sub_00000001404D1630(int);   // 0x00000001404D1630
void sub_00000001404D1C10(int);   // 0x00000001404D1C10
void* sub_0000000140512880();   // 0x0000000140512880
bool sub_00000001405130C0(char*);   // 0x00000001405130C0
bool sub_000000014051ED70();   // 0x000000014051ED70
bool sub_000000014051EF20(void*, int);   // 0x000000014051EF20
bool sub_0000000140520A60(void*, int, int);   // 0x0000000140520A60
unsigned char sub_0000000140520B80(Object_140520B80*, int, int);   // 0x0000000140520B80
bool sub_00000001405235F0(void*, int, int, unsigned char);   // 0x00000001405235F0
void sub_0000000140524040(void*, int, int);   // 0x0000000140524040
void* sub_000000014052AF90(void*);   // 0x000000014052AF90
void* sub_00000001405319C0(void*, void*);   // 0x00000001405319C0
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
int sub_0000000140533780(Object_140533780*);   // 0x0000000140533780
int sub_00000001406014D0(void*, void*, int, int);   // 0x00000001406014D0
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
bool sub_00000001407406B0(Object_1407406B0*, int);   // 0x00000001407406B0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void* sub_00000001409F6420(void*);   // 0x00000001409F6420
void* sub_00000001409F6480(void*);   // 0x00000001409F6480
void* sub_000000014158F760(void*);   // 0x000000014158F760
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0

// 0x0000000140523090
unsigned char sub_0000000140523090(Object_140523090* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    void* pLocal1 = &pArg1->n1950;
    Object_140523090_1* pLocal2 = (Object_140523090_1*)sub_00000001405319C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    if (pLocal2->n18 != -1 && nArg4 || pLocal2->n18 == -1 && !nArg4)
        return 0;
    int hotkeyIndex = nArg3;
    if (nArg4 && sub_000000014051ED70())
    {
        hotkeyIndex += 6;
        pLocal2->n14 = 1;
    }
    else if (!nArg4 && pLocal2->n14)
        hotkeyIndex += 6;
#line 2222 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
    D2_ASSERT(hotkeyIndex > SKILL_BUTTON_NONE && hotkeyIndex < SKILL_BUTTON_COUNT);
    if (nArg4)
        pLocal2->n18 = hotkeyIndex;
    else
    {
        if (pLocal2->n18 != hotkeyIndex)
            return 0;
        pLocal2->n18 = -1;
        pLocal2->n14 = 0;
    }
    bool bLocal3 = !sub_00000001405130C0((char*)sub_0000000140512880());
    if (sub_00000001404032B0(4))
    {
        Object_14038FF10* pLocal4 = (Object_14038FF10*)sub_000000014158F760((void*)"ButtonBindingModal");
        Object_140533780* pLocal5 = (Object_140533780*)sub_000000014052AF90(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
        if (nArg4 && pLocal5 && pLocal4 && sub_000000014038FF10(pLocal4))
        {
            int nLocal6 = -1;
            if (sub_00000001404D1630(hotkeyIndex))
                nLocal6 = sub_00000001409D54B0(sub_00000001409F6420(UnitGetControl(nArg2)), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp", 0x8CE);
            else
                nLocal6 = sub_00000001409D54B0(sub_00000001409F6480(UnitGetControl(nArg2)), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp", 0x8D2);
            int nLocal7 = sub_00000001404D1570(hotkeyIndex);
            bool bLocal8 = sub_000000014051EF20(pArg1, nLocal6) && nLocal6 == nLocal7;
            bool bLocal9 = sub_0000000140533780(pLocal5) != nLocal7;
            if (bLocal8 && bLocal9)
                sub_0000000140524040(pArg1, nArg2, nLocal6);
            if (sub_00000001407406B0((Object_1407406B0*)pLocal5, hotkeyIndex))
            {
                sub_0000000140601530(2, nullptr, 0, 0, 0);
                sub_00000001404D1C10(sub_0000000140367E00());
            }
            else
            {
                sub_00000001406014D0((void*)"cursor_fail", nullptr, 0, 0);
                if (bLocal8 && bLocal9)
                    sub_0000000140524040(pArg1, nArg2, nLocal6);
            }
            Object_140356B90 tLocal10;
            void* pLocal11 = sub_0000000140355A80(&tLocal10, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
            ((UISystem*)sub_0000000140390D80(pLocal11, (void*)"ButtonBindingModal"))->Broadcast();
            sub_0000000140356B90(&tLocal10);
            return 1;
        }
    }
    if (sub_0000000140336820())
        return sub_00000001405235F0(pArg1, nArg2, hotkeyIndex, !nArg4 ? true : false);
    else if (nArg4)
    {
        if (bLocal3)
            return 0;
        void* pLocal12 = &pLocal2->n8C;
        return sub_0000000140520A60(pLocal12, nArg2, hotkeyIndex);
    }
    else
    {
        Object_140520B80* pLocal13 = (Object_140520B80*)(&pLocal2->n8C);
        return sub_0000000140520B80(pLocal13, nArg2, hotkeyIndex);
    }
}
