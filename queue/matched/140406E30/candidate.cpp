// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014040C5E0(D2AssertSite*, const char*, ...);   // 0x000000014040C5E0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014040C5E0(&site, message); }() && (__debugbreak(), 0))))

struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0xB6];
    unsigned char n13A;                     // 0x13A
    char _unk0x13B[0x1B];
    unsigned char n156;                     // 0x156
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int ITEMSGetType(void*);   // 0x0000000140A42620
int sub_0000000140A47350(UNIT*);   // 0x0000000140A47350
unsigned char sub_0000000140A476E0(UNIT*);   // 0x0000000140A476E0

// 0x0000000140406E30
int sub_0000000140406E30(UNIT* hSelected)
{
#line 696 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp"
    D2_ASSERT_MESSAGE(hSelected, "Attempting to get the UI color for an null UNIT pointer");
    int nLocal1 = 13;
    switch (sub_0000000140A3F7E0(hSelected))
    {
    case 6:
        nLocal1 = 15;
        break;
    case 8:
        nLocal1 = 16;
        break;
    case 9:
        nLocal1 = 17;
        break;
    case 4:
        nLocal1 = 18;
        break;
    case 5:
        nLocal1 = 19;
        break;
    case 7:
        nLocal1 = 20;
        break;
    default:
        if (ITEMSGetType(hSelected) == 77)
        {
            nLocal1 = 21;
            break;
        }
        if (ITEMSGetType(hSelected) == 78)
        {
            nLocal1 = 22;
            break;
        }
        if (ITEMSGetType(hSelected) == 79)
        {
            nLocal1 = 23;
            break;
        }
        if (ITEMSGetType(hSelected) == 4)
        {
            nLocal1 = 24;
            break;
        }
        if (ITEMSDataTestFlagsDebug(hSelected, 0x800, 737, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp") && sub_0000000140A47350(hSelected) && sub_0000000140A476E0(hSelected) > 0)
        {
            nLocal1 = 27;
            break;
        }
        if (ITEMSDataTestFlagsDebug(hSelected, 0x400000, 741, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp"))
            nLocal1 = 25;
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hSelected);
    D2ItemsTxt* pLocal3 = DATATBLS_GetItemsTxtRecord(nLocal2, UnitGetClassEx(hSelected, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 750));
    if (pLocal3->n13A && pLocal3->n80 != 0x2067656C)
        nLocal1 = 14;
    if (pLocal3->n156)
        nLocal1 = 28;
    else if (ITEMSIsA(hSelected, 75))
        nLocal1 = 26;
    return nLocal1;
}
