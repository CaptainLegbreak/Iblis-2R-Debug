// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403AE2F0(D2AssertSite*, const char*, ...);   // 0x00000001403AE2F0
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
        return sub_00000001403AE2F0((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct D2InventoryStrc;
struct UNIT;

extern unsigned char g_0000000149D30198;   // 0x0000000149D30198
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_00000001403AC7B0();   // 0x00000001403AC7B0
void sub_00000001403ACAB0(int, unsigned char, void*);   // 0x00000001403ACAB0
bool sub_00000001403AD870();   // 0x00000001403AD870
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int ITEMSGetType(void*);   // 0x0000000140A42620
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320

// 0x00000001403AD0B0
void sub_00000001403AD0B0(int nArg1, void* pArg2)
{
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !
#line 362 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_VERIFIED_MESSAGE(g_0000000149D30198, "s_IsRegistered", "Achievement table hasn't been registered. Cannot NotifyInsertItem."))
        return;
    if (pArg2 && ITEMSGetType(pArg2) == 7)
    {
        UNIT* pLocal1 = UnitGetControl(nArg1);
        D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp", 370);
        if (pLocal2)
        {
            long long nLocal3 = 0;
            for (UNIT* pLocal4 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal2); pLocal4; pLocal4 = (UNIT*)sub_0000000140A72320(pLocal4))
            {
                if (ITEMSGetType(pLocal4) == 7 && !UnitGetMode((UNIT const*)pLocal4))
                {
                    unsigned char nLocal5 = sub_0000000140A43D20(pLocal4);
                    if (!nLocal5 || nLocal5 == 4)
                        ++nLocal3;
                }
            }
            sub_00000001403ACAB0(nArg1, 32, (void*)nLocal3);
        }
    }
}
