// The int at +0x20, asserting the object. Written from the disassembly.
#include "D2Assert.h"

// Blizzard's BC_VERIFY: an assert with a title and a kind of its own (the record's last byte is 2, an assert's is 1).
struct D2VerifySite
{
    const char* szFile;         // 0x00
    int nLine;                  // 0x08
    const char* szMessage;      // 0x10
    const char* szTitle;        // 0x18
    const char* szExpression;   // 0x20
    unsigned char eKind;        // 0x28
};
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static D2VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert(reinterpret_cast<D2AssertSite*>(&site)); }() && (__debugbreak(), 0))))

struct sub_0000000143EAE510_Object
{
    char _unk0x00[0x20];
    int n20;                                    // +0x20
};

// 0x0000000143EAE510
int sub_0000000143EAE510(sub_0000000143EAE510_Object* hTile)
{
#line 162 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\TileLib.cpp"
    BC_VERIFY(hTile);
    return hTile->n20;
}
