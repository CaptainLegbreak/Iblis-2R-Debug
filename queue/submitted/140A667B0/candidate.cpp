// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

enum
{
    UNIT_PLAYER = 0,
    UNIT_MONSTER = 1,
};
struct D2DynamicPathStrc;
struct ROOM;
struct UNIT;
struct D2DynamicPathStrc
{
    char _unk0x00[0x20];
    ROOM* p20;                              // 0x20
    char _unk0x28[0x18];
    UNIT* hUnit;                            // 0x40
    int n48;                                // 0x48
    char _unk0x4C[0xC];
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
    unsigned short n68;                     // 0x68
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned short sub_0000000140A37FB0(void*, int, int, int, int, int, int, int);   // 0x0000000140A37FB0
unsigned short sub_0000000140A38080(ROOM*, int, int, int, int, int, int, int);   // 0x0000000140A38080
void sub_0000000140A381F0(void*, int, int, void*, int, int, int, int);   // 0x0000000140A381F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140A667B0
int sub_0000000140A667B0(D2DynamicPathStrc* ptPath, unsigned int nArg2, unsigned int nArg3)
{
    if (ptPath->n48 & 4)
    {
#line 358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp"
        BC_VERIFY((UnitGetType(ptPath->hUnit) == UNIT_PLAYER) || (UnitGetType(ptPath->hUnit) == UNIT_MONSTER));
        sub_0000000140A381F0(ptPath->p20, (unsigned short)nArg3, (unsigned short)*(short*)((char*)&nArg3 + 2), ptPath->p20, (unsigned short)nArg2, (unsigned short)*(short*)((char*)&nArg2 + 2), ptPath->n5C, ptPath->n60);
        return 1;
    }
    int nLocal1 = ptPath->n48 & 0x40000;
    int nLocal2 = ptPath->n64;
    if (nLocal2 == 0x3401)
        nLocal2 = 0x3C01;
    if (nLocal1 != 0)
        ptPath->n68 |= sub_0000000140A37FB0(ptPath->p20, (unsigned short)nArg3, (unsigned short)*(short*)((char*)&nArg3 + 2), (unsigned short)nArg2, (unsigned short)*(short*)((char*)&nArg2 + 2), ptPath->n58, ptPath->n60, nLocal2);
    else
        ptPath->n68 |= sub_0000000140A38080(ptPath->p20, (unsigned short)nArg3, (unsigned short)*(short*)((char*)&nArg3 + 2), (unsigned short)nArg2, (unsigned short)*(short*)((char*)&nArg2 + 2), ptPath->n5C, ptPath->n60, nLocal2);
    if (ptPath->n68 && nLocal1 == 0)
        return 0;
    if (nLocal1 != 0 && ptPath->n68 & 5)
        return 0;
    return 1;
}
