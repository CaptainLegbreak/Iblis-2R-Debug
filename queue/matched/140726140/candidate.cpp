// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140727450(D2AssertSite*, const char*, ...);   // 0x0000000140727450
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
        return sub_0000000140727450((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

enum
{
    INV_BELT_COLUMNS = 4,
};
struct D2InventoryStrc;
struct Object_140726140;
struct UNIT;
struct Object_140726140
{
    char _unk0x00[0x6A4];
    int n6A4;                               // 0x6A4
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_0000000140727930(void*);   // 0x0000000140727930
void* sub_0000000140728750(void*, void*, unsigned char);   // 0x0000000140728750
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6E210(void*, int);   // 0x0000000140A6E210

// 0x0000000140726140
void* sub_0000000140726140(Object_140726140* pArg1, int* pArg2, int column)
{
    int nLocal1;
    sub_0000000140727930(&nLocal1);
#line 1021 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp"
    if (BC_VERIFIED_MESSAGE(column >= 0 && column < INV_BELT_COLUMNS, "column >= 0 && column < INV_BELT_COLUMNS", "Belt column out of range"))
    {
        for (int nLocal2 = column; nLocal2 < pArg1->n6A4; nLocal2 += 4)
        {
            if (!sub_0000000140A6E210(UnitGetInventoryEx(UnitGetControl(sub_0000000140367E00()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 0x401), nLocal2))
                sub_0000000140728750(&nLocal1, (void*)(long long)nLocal2, 1);
        }
    }
    *pArg2 = nLocal1;
    return pArg2;
}
