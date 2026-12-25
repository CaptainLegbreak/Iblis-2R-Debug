// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char n00;
    char aUnknown01[3];
    char n04;
};

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_VERIFY_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct D2DataTablesStrc;
struct TerrorZoneLevelGroupTxt;
struct Object_1409AFE00;
struct Object_1409AFE00_1;
struct Object_1409AFE00_2;
struct Object_1409AFE00_3;
struct Object_1409AFE00_4;
struct Object_1409AFE00_5;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_1409AFE00
{
    char _unk0x00[0x1480];
    unsigned char n1480;                // 0x1480
    char _unk0x1481[0x17];
    void* p1498;                        // 0x1498
};
struct Object_1409AFE00_1
{
    void* _unk0x00[4];
};
struct Object_1409AFE00_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_1409AFE00_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1409AFE00_4
{
    int n00;                            // 0x00
};
struct Object_1409AFE00_5
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};

void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned short sub_0000000140924FB0(void*);   // 0x0000000140924FB0
void sub_0000000140947D30(void*);   // 0x0000000140947D30
TerrorZoneLevelGroupTxt const* sub_00000001409AF0D0(unsigned char, int);   // 0x00000001409AF0D0
bool sub_00000001409BA200(D2AssertSite*, const char*, const void*, const void*);   // 0x00000001409BA200
// iblis: differs the variables are handed on by their address
void* sub_00000001409BC660(void*, unsigned char, void*, void*);   // 0x00000001409BC660
void sub_00000001409C4B00(void*, void*);   // 0x00000001409C4B00
int DataTablesGetNumLevelGroups(unsigned char);   // 0x00000001409C8200
void* sub_00000001409CC200(void*);   // 0x00000001409CC200
void* sub_00000001409CCAE0(void*);   // 0x00000001409CCAE0
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80

// 0x00000001409AFE00
void sub_00000001409AFE00(unsigned char nArg1)
{
    Object_1409AFE00* pLocal1 = (Object_1409AFE00*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"LevelGroupId", 18, 0, 0, &pLocal1->p1498},
        {"ParentLevelGroupId", 21, 0, 4, &pLocal1->p1498},
        {"CompleteThreshold", 2, 0, 8, nullptr},
        {"Effect", 2, 0, 12, nullptr},
        {"NameString", 24, 0, 16, (void*)sub_0000000140924FB0},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1498 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp", 48);
    Object_1409AFE00_1 tLocal2;
    sub_00000001409C4B00(&pLocal1->n1480, sub_00000001409BC660(&tLocal2, nArg1, (void*)"LevelGroups", aLocal3));
    sub_0000000140947D30(&tLocal2);
    void* pLocal4 = &pLocal1->n1480;
    Object_1409AFE00_2* pLocal5 = (Object_1409AFE00_2*)sub_00000001409CC200(pLocal4);
    void* pLocal6 = sub_00000001409CCAE0(pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_1409AFE00_2*)(&pLocal5->n18))
    {
        Object_1409AFE00_3* pLocal7 = (Object_1409AFE00_3*)pLocal5;
        int nLocal8 = 100;
        int nLocal9 = 0;
        pLocal7->n08 = ((Object_1409AFE00_4*)sub_0000000140502C70(&pLocal7->n08, &nLocal9, &nLocal8))->n00;
        if (pLocal7->n04 > 0 && pLocal7->n04 < DataTablesGetNumLevelGroups(nArg1))
        {
            Object_1409AFE00_5* pLocal10 = (Object_1409AFE00_5*)sub_00000001409AF0D0(nArg1, pLocal7->n04);
#line 57 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
            if (BC_VERIFY_HAND(pLocal10, (&c0 = *(const Reported*)pLocal7), "parent", "\"Invalid parent level group.\"", sub_00000001409BA200, "Invalid parent level group.", &c0.n00, &c0.n04))
            {
                ++pLocal10->n14;
            }
        }
    }
}
