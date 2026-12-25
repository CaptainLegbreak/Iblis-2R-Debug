// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014052A550(D2AssertSite*, const char*, ...);   // 0x000000014052A550
// BC_VERIFY with a message, used as a condition.
struct VerifySiteMessage
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_000000014052A550((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct Object_140522C80;
struct Object_140522C80_1;
struct Object_140522C80_2;
struct UNIT;
struct Object_140522C80_2
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};
struct Object_140522C80_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x7];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x7];
    unsigned char n3C;                      // 0x3C
    char _unk0x3D[0x3];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3];
    unsigned char n44;                      // 0x44
};
struct Object_140522C80
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
};

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140368D00();   // 0x0000000140368D00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_000000014039CF30(int);   // 0x000000014039CF30
void sub_0000000140488AE0();   // 0x0000000140488AE0
int sub_00000001404D1570(int);   // 0x00000001404D1570
int sub_00000001404D1610(int);   // 0x00000001404D1610
bool sub_00000001404D1630(int);   // 0x00000001404D1630
unsigned char sub_00000001404D1770(int, unsigned char);   // 0x00000001404D1770
bool sub_000000014051EED0(void*, int);   // 0x000000014051EED0
bool sub_000000014051EF20(void*, int);   // 0x000000014051EF20
bool sub_0000000140523010(void*, int, int);   // 0x0000000140523010
void sub_0000000140528FD0(void*, void*);   // 0x0000000140528FD0
void* sub_00000001405319C0(void*, void*);   // 0x00000001405319C0
bool sub_00000001405355B0(void*);   // 0x00000001405355B0
void sub_0000000140535A70(void*);   // 0x0000000140535A70
int SkillsGetItemId(void*);   // 0x00000001409D51D0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void* sub_00000001409F6420(void*);   // 0x00000001409F6420
void* sub_00000001409F6480(void*);   // 0x00000001409F6480

// 0x0000000140522C80
bool sub_0000000140522C80(Object_140522C80* pArg1, int nArg2, int nArg3)
{
    if (sub_0000000140368D00() || sub_000000014039CF30(sub_0000000140367E00()))
        return false;
    void* pLocal1 = &pArg1->n1950;
    Object_140522C80_1* pLocal2 = (Object_140522C80_1*)sub_00000001405319C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
#line 1356 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
    if (!BC_VERIFIED_MESSAGE(pLocal2->n1C == -1, "controllerUser.controllerActiveSkillButton == SKILL_BUTTON_NONE", "Something went wrong since we are attempting to trigger a different skill before another has finished."))
        return true;
    UNIT* pLocal3 = UnitGetControl(nArg2);
    Object_140522C80_2* pLocal4 = nullptr;
    bool bLocal5 = sub_00000001404D1630(nArg3);
    if (bLocal5)
        pLocal4 = (Object_140522C80_2*)sub_00000001409F6420(pLocal3);
    else
        pLocal4 = (Object_140522C80_2*)sub_00000001409F6480(pLocal3);
    int nLocal6 = sub_00000001409D54B0(pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp", 0x55D);
    int nLocal7 = sub_00000001404D1570(nArg3);
    int nLocal8 = sub_00000001404D1610(nArg3);
    bool bLocal9 = nLocal7 != -1 && (!pLocal4 || nLocal7 != nLocal6 || nLocal8 != SkillsGetItemId(pLocal4));
    if (sub_0000000140523010(pArg1, nArg2, nArg3) && !pLocal2->n44)
    {
        nLocal7 = 357;
        bLocal9 = false;
    }
    pLocal2->n1C = nArg3;
    pLocal2->n24 = nLocal7;
    pLocal2->n28 = nLocal8;
    bool bLocal10 = true;
    unsigned char nLocal11 = 0;
    if (sub_000000014051EF20(pArg1, nLocal7) && nLocal7 == nLocal6)
    {
        bLocal10 = false;
        if (sub_0000000140336790())
        {
            nLocal11 = 1;
            bLocal9 = true;
        }
    }
    if (bLocal9)
    {
        if (sub_00000001404D1770(nArg3, nLocal11))
        {
            void* pLocal12 = bLocal5 ? &pLocal2->n2C : &pLocal2->n34;
            void* pLocal13 = pLocal12;
            int* pLocal14 = (int*)(bLocal5 ? &pLocal2->n3C : &pLocal2->n40);
            int* pLocal15 = pLocal14;
            if (sub_000000014051EF20(pArg1, nLocal7))
            {
                sub_0000000140535A70(pLocal13);
                *pLocal15 = -1;
            }
            else if (!sub_00000001405355B0(pLocal13) && (sub_000000014051EF20(pArg1, nLocal6) || !sub_0000000140336790()))
            {
                sub_0000000140528FD0(pLocal13, &nLocal6);
                *pLocal15 = pLocal4->n4C;
            }
            if (!sub_0000000140336790())
                sub_0000000140488AE0();
        }
        else if (sub_000000014051EED0(pArg1, nLocal7))
            bLocal10 = false;
    }
    return bLocal10;
}
