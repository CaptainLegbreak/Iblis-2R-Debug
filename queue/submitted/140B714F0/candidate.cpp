// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2R/Drlg.h"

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

struct Object_140B71270;
struct Object_140B714F0;
struct Object_140B714F0_1;
struct Object_140B714F0_2;
struct Object_140B714F0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0x14];
    Object_140B714F0_2* p30;                // 0x30
};
struct Object_140B714F0_1
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    char _unk0x30[0x20];
    int n50;                                // 0x50
    int n54;                                // 0x54
};
struct Object_140B714F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B71270
{
    char _unk0x00[0x8];
    Object_140B71270* p08;                  // 0x08
    char _unk0x10[0x8];
    Object_140B714F0_2* p18;                // 0x18
    Object_140B714F0_1* p20;                // 0x20
    unsigned char n28;                      // 0x28
};

int sub_0000000140B39FB0(unsigned char, void*, unsigned char);   // 0x0000000140B39FB0
void* sub_0000000140B6FC50(unsigned char, void*, void*, int, int, void*, void*, int);   // 0x0000000140B6FC50
// iblis: differs the types here are placeholders, and the code is the same
void* FindHTile(void*, int, void*);   // 0x0000000140B70660
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B71270(unsigned char, Object_140B71270*, int);   // 0x0000000140B71270
int sub_0000000140B71350(unsigned char, DRLG_ROOM*, int, int, long long, int);   // 0x0000000140B71350
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B714F0
void sub_0000000140B714F0(unsigned char nArg1, DRLG_ROOM* pArg2, Object_140B714F0_2* pArg3, long long nArg4, int nArg5)
{
    unsigned char nLocal1 = (unsigned char)((unsigned long long)(nArg4 & 0x3F00000) >> 20);
    unsigned char nLocal2 = (unsigned char)((unsigned long long)(nArg4 & 0xFF00) >> 8);
    Object_140B714F0* pLocal3 = (Object_140B714F0*)((unsigned char*)&pArg2->tCoords);
    Object_140B71270* ptWarp = (*(Object_140B71270 **)&pArg2->ptWarps);
    int nLocal4 = sub_0000000140B39FB0(nArg1, (*(void **)&pArg2->ptDrlgLevel), nLocal1);
    while (ptWarp && ptWarp->p20->n2C != nLocal4)
    {
        ptWarp = ptWarp->p08;
    }
#line 747 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    BC_VERIFY(ptWarp);
    if (!ptWarp)
        return;
    int nLocal5;
    if ((!nLocal2 || nLocal2 == 4) && (nLocal5 = sub_0000000140B71350(nArg1, pArg2, pLocal3->n00 + pArg3->n08, pLocal3->n04 + pArg3->n0C, nArg4, nArg5)) == 0)
        return;
    sub_0000000140B71270(nArg1, ptWarp, nArg5);
    pArg3->p30 = ptWarp->p18;
    ptWarp->p18 = pArg3;
    Object_140B714F0_1* pctWarpDef = ptWarp->p20;
#line 777 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    BC_VERIFY(pctWarpDef);
    if (pctWarpDef->n50 != 0)
    {
        unsigned int nLocal6 = pctWarpDef->n54 << 8;
        long long nLocal7 = nArg4 | (unsigned long long)nLocal6;
        void* pLocal8 = FindHTile(pArg2, nArg5, (void*)nLocal7);
        pArg3 = (Object_140B714F0_2*)sub_0000000140B6FC50(nArg1, pArg2, &ptWarp->n28, pArg3->n08 + pLocal3->n00, pArg3->n0C + pLocal3->n04, (void*)nLocal7, pLocal8, nArg5);
        if (pArg3)
            pArg3->n18 |= 8;
    }
}
