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

struct Object_140B62BA0_1;
struct Object_140B85340_1;
struct Object_140B85E30;
struct Object_140B861D0;
struct Object_140B861D0_1;
struct Owner_1402BC040;
struct Object_140B861D0_1
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_140B861D0
{
    int n00;                                // 0x00
    char _unk0x04[0xAC];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
};
struct Object_140B85340_1
{
    char _unk0x00[0x18];
    Object_140B861D0* p18;                  // 0x18
    char _unk0x20[0x1A8];
    void* p1C8;                             // 0x1C8
    char _unk0x1D0[0x28];
    int n1F8;                               // 0x1F8
};

void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
void sub_0000000140B629A0(unsigned char, Owner_1402BC040*, int, int, int, int, bool);   // 0x0000000140B629A0
int sub_0000000140B62BA0(unsigned char, Owner_1402BC040*, Object_140B62BA0_1*, int, int, int, int);   // 0x0000000140B62BA0
int sub_0000000140B62EC0(unsigned char, void*, int, int, int, int);   // 0x0000000140B62EC0
// iblis: differs the function keeps 6 parameters
unsigned char sub_0000000140B85340(Object_140B85340_1*, int);   // 0x0000000140B85340
void sub_0000000140B857C0(unsigned char, Owner_1402BC040*, int);   // 0x0000000140B857C0
int sub_0000000140B85E30(Object_140B85E30*);   // 0x0000000140B85E30

// 0x0000000140B861D0
void sub_0000000140B861D0(unsigned char nArg1, Object_140B85340_1* pArg2)
{
    if (pArg2->n1F8 == 39)
        return;
    Object_140B861D0* pLocal1 = pArg2->p18;
    if (pLocal1->n00 & 0x10)
    {
        int nLocal2 = pLocal1->nB0 / 2 - 1;
        if (sub_0000000140B85340(pArg2, nLocal2))
            sub_0000000140B857C0(nArg1, (Owner_1402BC040*)pArg2, nLocal2);
    }
    if (pLocal1->n00 & 0x80)
    {
        int nLocal3 = 0;
        sub_0000000140B629A0(nArg1, (Owner_1402BC040*)pArg2, nLocal3, 0, 3, 1, false);
    }
    if (pLocal1->n00 & 0x100)
    {
        int nLocal4 = pLocal1->nB0 - 7;
        sub_0000000140B629A0(nArg1, (Owner_1402BC040*)pArg2, nLocal4, 0, 3, 2, false);
    }
    if (pLocal1->n00 & 0x200)
    {
        int nLocal5 = 1;
        sub_0000000140B629A0(nArg1, (Owner_1402BC040*)pArg2, 0, nLocal5, 2, 1, false);
    }
    if (pLocal1->n00 & 0x400)
    {
        int nLocal6 = pLocal1->nB4 - 6;
        sub_0000000140B629A0(nArg1, (Owner_1402BC040*)pArg2, 0, nLocal6, 2, 1, false);
    }
    if (!(pLocal1->n00 & 0x40))
    {
        int nLocal7 = sub_0000000140B85E30((Object_140B85E30*)pArg2);
        int fAdded = 0;
        if (nLocal7 == 52)
        {
            Object_140B861D0_1* pLocal8 = (Object_140B861D0_1*)sub_00000001409A68D0(nArg1, pArg2->p1C8, 1);
            Object_140B62BA0_1* pLocal9 = (Object_140B62BA0_1*)(&pLocal8->n24);
            fAdded = sub_0000000140B62BA0(nArg1, (Owner_1402BC040*)pArg2, pLocal9, nLocal7, -1, 1, 15);
        }
        else
            fAdded = sub_0000000140B62EC0(nArg1, pArg2, nLocal7, -1, 1, 15);
#line 595 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutWild.cpp"
        BC_VERIFY(fAdded);
        pLocal1->n00 |= 64;
    }
}
