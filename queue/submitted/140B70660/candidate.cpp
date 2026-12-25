// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct sub_0000000143EAE510_Object;
struct Object_140B70660;
struct Object_140B70660_1;
struct Object_140B70660_2;
struct Object_140B70660
{
    unsigned char n00;                  // 0x00
};
struct Object_140B70660_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x67];
    Object_140B70660_2* p98;            // 0x98
    char _unk0xA0[0x18];
    unsigned char nB8;                  // 0xB8
};
struct Object_140B70660_2
{
    char _unk0x00[0x1F8];
    int n1F8;                           // 0x1F8
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
extern "C" void exit(int);
int sub_0000000143EAE510(sub_0000000143EAE510_Object*);   // 0x0000000143EAE510
int sub_0000000143EAEA60(void**, int, int, int, void**, int);   // 0x0000000143EAEA60

// 0x0000000140B70660
void* FindHTile(Object_140B70660_1* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1;
    if (pArg3)
    {
        pLocal1 = (void*)((unsigned long long)((long long)pArg3 & 0x3F00000) >> 20);
    }
    else
    {
        pLocal1 = 0;
    }
    unsigned char nLocal2 = *(unsigned char*)((char*)&pLocal1 + 0);
    void* pLocal3;
    if (pArg3)
    {
        pLocal3 = (void*)((unsigned long long)((long long)pArg3 & 0xFF00) >> 8);
    }
    else
    {
        pLocal3 = 0;
    }
    unsigned char nLocal4 = *(unsigned char*)((char*)&pLocal3 + 0);
    long long aLocal6[40];
    unsigned int nLocal5 = sub_0000000143EAEA60((void**)(&((Object_140B70660*)(&pArg1->nB8))->n00), nArg2, nLocal2, nLocal4, (void**)aLocal6, 40);
    if (!nLocal5)
    {
        sub_0000000141969E50((void*)"FindHTile() - Tile not found! Level %d, Type %d, Style %d, Seq %d\n", pArg1->p98->n1F8, nArg2, (unsigned char)nLocal2, nLocal4);
        nLocal5 = sub_0000000143EAEA60((void**)(&pArg1->nB8), 10, 0, 0, (void**)aLocal6, 40);
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        BC_VERIFY_TEXT(nLocal5, "nSize");
        return (void*)aLocal6[0];
    }
    unsigned int nLocal7 = 0;
    int nLocal8 = 0;
    nLocal7 = 0;
    for (; nLocal7 < nLocal5; ++nLocal7)
    {
#line 132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        BC_VERIFY_TEXT(aLocal6[nLocal7], "phTileArray[ii]");
        nLocal8 += sub_0000000143EAE510((sub_0000000143EAE510_Object*)aLocal6[nLocal7]);
    }
    int nLocal9 = sub_0000000140491100(&pArg1->n30, nLocal8) + 1;
    nLocal7 = 0;
    for (; nLocal8 && nLocal5 > 1 && nLocal9 > 0; ++nLocal7)
    {
        nLocal9 -= sub_0000000143EAE510((sub_0000000143EAE510_Object*)aLocal6[nLocal7]);
    }
    if (nLocal7)
    {
        --nLocal7;
    }
    if (!aLocal6[nLocal7])
    {
        sub_00000001409A7A00();
#line 149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("phTileArray[ii]");
        sub_00000001409AC000();
        exit(-1);
    }
    return (void*)aLocal6[nLocal7];
}
