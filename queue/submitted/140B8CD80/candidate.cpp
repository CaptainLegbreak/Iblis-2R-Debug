// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001406565B0(D2AssertSite*, const char*, ...);   // 0x00000001406565B0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001406565B0(&site, message); }() && (__debugbreak(), 0))))

struct Object_140B8CD80;
struct Object_140B8CD80_1;
struct Owner_1402BC040;
struct Object_140B8CD80_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Object_140B8CD80
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
};
struct Owner_1402BC040
{
    char _unk0x00[0x18];
    Object_140B8CD80* p18;                  // 0x18
};

void* sub_00000001409AF930(unsigned char, int);   // 0x00000001409AF930
void sub_0000000140B629A0(unsigned char, Owner_1402BC040*, int, int, int, int, bool);   // 0x0000000140B629A0

// 0x0000000140B8CD80
void SiegeToTown(unsigned char nArg1, Owner_1402BC040* pArg2)
{
    Object_140B8CD80* ptLevelData = pArg2->p18;
#line 957 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_ASSERT(ptLevelData);
    Object_140B8CD80_1* ptPresetDef = (Object_140B8CD80_1*)sub_00000001409AF930(nArg1, 865);
#line 960 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_ASSERT(ptPresetDef);
    int nLocal1 = ptPresetDef->n24 / 8;
    int nRoomX = ptLevelData->nB0 - nLocal1;
    int nLocal2 = 0;
    for (int nLocal3 = 0; nLocal3 < 15; ++nLocal3)
    {
        int nLocal4 = nLocal3 + 865;
#line 968 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
        D2_ASSERT_MESSAGE(nRoomX >= 0, "Siege Level is the wrong size");
        sub_0000000140B629A0(nArg1, pArg2, nRoomX, nLocal2, nLocal4, 0, false);
        nRoomX -= nLocal1;
    }
}
