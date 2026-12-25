// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char n00;
    char aUnknown01[7];
    char n08;
};

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_VERIFY_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2DataTablesStrc;
struct Object_140397890_1;
struct Object_1409C07F0;
struct TerrorZoneLevelGroupTxt;
struct Object_1409B01A0;
struct Object_1409B01A0_1;
struct Object_1409B01A0_2;
struct Object_1409B01A0_3;
struct Object_1409B01A0_4;
struct Object_1409B01A0_5;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_1409B01A0
{
    char _unk0x00[0xF70];
    unsigned char nF70;                 // 0xF70
    char _unk0xF71[0x4EF];
    unsigned char n1460;                // 0x1460
    char _unk0x1461[0x17];
    void* p1478;                        // 0x1478
    char _unk0x1480[0x18];
    unsigned char n1498;                // 0x1498
};
struct Object_1409B01A0_1
{
    void* _unk0x00[4];
};
struct Object_1409B01A0_2
{
    char _unk0x00[0x18C];
    unsigned char n18C;                 // 0x18C
};
struct Object_1409B01A0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1409B01A0_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x2F];
    unsigned char n3B;                  // 0x3B
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    unsigned char n3E;                  // 0x3E
    char _unk0x3F[0x31];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x31];
    unsigned char nA2;                  // 0xA2
};
struct Object_1409B01A0_5
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};

void* sub_0000000140396420(void*);   // 0x0000000140396420
void* sub_0000000140397890(Object_140397890_1*);   // 0x0000000140397890
void* sub_000000014039A150(void*);   // 0x000000014039A150
bool sub_00000001403EBAD0(long long);   // 0x00000001403EBAD0
void* sub_000000014041B590(void*, void*);   // 0x000000014041B590
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140947D10(void*);   // 0x0000000140947D10
TerrorZoneLevelGroupTxt const* sub_00000001409AF0D0(unsigned char, int);   // 0x00000001409AF0D0
bool sub_00000001409BA390(D2AssertSite*, const char*, const void*, const void*);   // 0x00000001409BA390
// iblis: differs the variables are handed on by their address
void* sub_00000001409BC3B0(void*, unsigned char, void*, void*);   // 0x00000001409BC3B0
void* sub_00000001409C0460(void*);   // 0x00000001409C0460
void* sub_00000001409C07F0(Object_1409C07F0*);   // 0x00000001409C07F0
void* sub_00000001409C0950(short*, short*, unsigned char);   // 0x00000001409C0950
void sub_00000001409C4AA0(void*, void*);   // 0x00000001409C4AA0
int DataTablesGetNumLevelGroups(unsigned char);   // 0x00000001409C8200
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80

// 0x00000001409B01A0
void sub_00000001409B01A0(unsigned char nArg1)
{
    Object_1409B01A0* pLocal1 = (Object_1409B01A0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Name", 17, 0, 0, &pLocal1->p1478},
        {"Id", 4, 0, 4, nullptr},
        {"Pal", 4, 0, 12, nullptr},
        {"Act", 4, 0, 13, nullptr},
        {"Teleport", 4, 0, 14, nullptr},
        {"Rain", 4, 0, 15, nullptr},
        {"Mud", 4, 0, 16, nullptr},
        {"NoPer", 4, 0, 17, nullptr},
        {"DrawEdges", 4, 0, 18, nullptr},
        {"WarpDist", 2, 0, 20, nullptr},
        {"MonLvl", 3, 0, 24, nullptr},
        {"MonLvl(N)", 3, 0, 26, nullptr},
        {"MonLvl(H)", 3, 0, 28, nullptr},
        {"MonLvlEx", 3, 0, 30, nullptr},
        {"MonLvlEx(N)", 3, 0, 32, nullptr},
        {"MonLvlEx(H)", 3, 0, 34, nullptr},
        {"MonDen", 2, 0, 36, nullptr},
        {"MonDen(N)", 2, 0, 40, nullptr},
        {"MonDen(H)", 2, 0, 44, nullptr},
        {"MonUMin", 4, 0, 48, nullptr},
        {"MonUMax", 4, 0, 51, nullptr},
        {"MonUMin(N)", 4, 0, 49, nullptr},
        {"MonUMax(N)", 4, 0, 52, nullptr},
        {"MonUMin(H)", 4, 0, 50, nullptr},
        {"MonUMax(H)", 4, 0, 53, nullptr},
        {"MonWndr", 4, 0, 54, nullptr},
        {"MonSpcWalk", 4, 0, 55, nullptr},
        {"ObjGrp0", 4, 0, 237, nullptr},
        {"ObjGrp1", 4, 0, 238, nullptr},
        {"ObjGrp2", 4, 0, 239, nullptr},
        {"ObjGrp3", 4, 0, 240, nullptr},
        {"ObjGrp4", 4, 0, 241, nullptr},
        {"ObjGrp5", 4, 0, 242, nullptr},
        {"ObjGrp6", 4, 0, 243, nullptr},
        {"ObjGrp7", 4, 0, 244, nullptr},
        {"ObjPrb0", 4, 0, 245, nullptr},
        {"ObjPrb1", 4, 0, 246, nullptr},
        {"ObjPrb2", 4, 0, 247, nullptr},
        {"ObjPrb3", 4, 0, 248, nullptr},
        {"ObjPrb4", 4, 0, 249, nullptr},
        {"ObjPrb5", 4, 0, 250, nullptr},
        {"ObjPrb6", 4, 0, 251, nullptr},
        {"ObjPrb7", 4, 0, 252, nullptr},
        {"Quest", 4, 0, 56, nullptr},
        {"NumMon", 4, 0, 58, nullptr},
        {"mon1", 22, 0, 62, &pLocal1->nF70},
        {"mon2", 22, 0, 64, &pLocal1->nF70},
        {"mon3", 22, 0, 66, &pLocal1->nF70},
        {"mon4", 22, 0, 68, &pLocal1->nF70},
        {"mon5", 22, 0, 70, &pLocal1->nF70},
        {"mon6", 22, 0, 72, &pLocal1->nF70},
        {"mon7", 22, 0, 74, &pLocal1->nF70},
        {"mon8", 22, 0, 76, &pLocal1->nF70},
        {"mon9", 22, 0, 78, &pLocal1->nF70},
        {"mon10", 22, 0, 80, &pLocal1->nF70},
        {"mon11", 22, 0, 82, &pLocal1->nF70},
        {"mon12", 22, 0, 84, &pLocal1->nF70},
        {"mon13", 22, 0, 86, &pLocal1->nF70},
        {"mon14", 22, 0, 88, &pLocal1->nF70},
        {"mon15", 22, 0, 90, &pLocal1->nF70},
        {"mon16", 22, 0, 92, &pLocal1->nF70},
        {"mon17", 22, 0, 94, &pLocal1->nF70},
        {"mon18", 22, 0, 96, &pLocal1->nF70},
        {"mon19", 22, 0, 98, &pLocal1->nF70},
        {"mon20", 22, 0, 100, &pLocal1->nF70},
        {"mon21", 22, 0, 102, &pLocal1->nF70},
        {"mon22", 22, 0, 104, &pLocal1->nF70},
        {"mon23", 22, 0, 106, &pLocal1->nF70},
        {"mon24", 22, 0, 108, &pLocal1->nF70},
        {"mon25", 22, 0, 110, &pLocal1->nF70},
        {"rangedspawn", 4, 0, 57, nullptr},
        {"nmon1", 22, 0, 112, &pLocal1->nF70},
        {"nmon2", 22, 0, 114, &pLocal1->nF70},
        {"nmon3", 22, 0, 116, &pLocal1->nF70},
        {"nmon4", 22, 0, 118, &pLocal1->nF70},
        {"nmon5", 22, 0, 120, &pLocal1->nF70},
        {"nmon6", 22, 0, 122, &pLocal1->nF70},
        {"nmon7", 22, 0, 124, &pLocal1->nF70},
        {"nmon8", 22, 0, 126, &pLocal1->nF70},
        {"nmon9", 22, 0, 128, &pLocal1->nF70},
        {"nmon10", 22, 0, 130, &pLocal1->nF70},
        {"nmon11", 22, 0, 132, &pLocal1->nF70},
        {"nmon12", 22, 0, 134, &pLocal1->nF70},
        {"nmon13", 22, 0, 136, &pLocal1->nF70},
        {"nmon14", 22, 0, 138, &pLocal1->nF70},
        {"nmon15", 22, 0, 140, &pLocal1->nF70},
        {"nmon16", 22, 0, 142, &pLocal1->nF70},
        {"nmon17", 22, 0, 144, &pLocal1->nF70},
        {"nmon18", 22, 0, 146, &pLocal1->nF70},
        {"nmon19", 22, 0, 148, &pLocal1->nF70},
        {"nmon20", 22, 0, 150, &pLocal1->nF70},
        {"nmon21", 22, 0, 152, &pLocal1->nF70},
        {"nmon22", 22, 0, 154, &pLocal1->nF70},
        {"nmon23", 22, 0, 156, &pLocal1->nF70},
        {"nmon24", 22, 0, 158, &pLocal1->nF70},
        {"nmon25", 22, 0, 160, &pLocal1->nF70},
        {"umon1", 22, 0, 162, &pLocal1->nF70},
        {"umon2", 22, 0, 164, &pLocal1->nF70},
        {"umon3", 22, 0, 166, &pLocal1->nF70},
        {"umon4", 22, 0, 168, &pLocal1->nF70},
        {"umon5", 22, 0, 170, &pLocal1->nF70},
        {"umon6", 22, 0, 172, &pLocal1->nF70},
        {"umon7", 22, 0, 174, &pLocal1->nF70},
        {"umon8", 22, 0, 176, &pLocal1->nF70},
        {"umon9", 22, 0, 178, &pLocal1->nF70},
        {"umon10", 22, 0, 180, &pLocal1->nF70},
        {"umon11", 22, 0, 182, &pLocal1->nF70},
        {"umon12", 22, 0, 184, &pLocal1->nF70},
        {"umon13", 22, 0, 186, &pLocal1->nF70},
        {"umon14", 22, 0, 188, &pLocal1->nF70},
        {"umon15", 22, 0, 190, &pLocal1->nF70},
        {"umon16", 22, 0, 192, &pLocal1->nF70},
        {"umon17", 22, 0, 194, &pLocal1->nF70},
        {"umon18", 22, 0, 196, &pLocal1->nF70},
        {"umon19", 22, 0, 198, &pLocal1->nF70},
        {"umon20", 22, 0, 200, &pLocal1->nF70},
        {"umon21", 22, 0, 202, &pLocal1->nF70},
        {"umon22", 22, 0, 204, &pLocal1->nF70},
        {"umon23", 22, 0, 206, &pLocal1->nF70},
        {"umon24", 22, 0, 208, &pLocal1->nF70},
        {"umon25", 22, 0, 210, &pLocal1->nF70},
        {"cmon1", 22, 0, 212, &pLocal1->nF70},
        {"cmon2", 22, 0, 214, &pLocal1->nF70},
        {"cmon3", 22, 0, 216, &pLocal1->nF70},
        {"cmon4", 22, 0, 218, &pLocal1->nF70},
        {"cpct1", 3, 0, 220, nullptr},
        {"cpct2", 3, 0, 222, nullptr},
        {"cpct3", 3, 0, 224, nullptr},
        {"cpct4", 3, 0, 226, nullptr},
        {"camt1", 3, 0, 228, nullptr},
        {"camt2", 3, 0, 230, nullptr},
        {"camt3", 3, 0, 232, nullptr},
        {"camt4", 3, 0, 234, nullptr},
        {"Themes", 2, 0, 376, nullptr},
        {"FloorFilter", 2, 0, 380, nullptr},
        {"BlankScreen", 2, 0, 384, nullptr},
        {"SoundEnv", 4, 0, 392, nullptr},
        {"Waypoint", 4, 0, 236, nullptr},
        {"LevelName", 1, 39, 253, nullptr},
        {"LevelWarp", 1, 39, 293, nullptr},
        {"LevelEntry", 1, 39, 333, nullptr},
        {"LevelGroup", 21, 0, 8, &pLocal1->n1498},
        {"PreventTownPortal", 2, 0, 388, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1478 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp", 251);
    Object_1409B01A0_1 tLocal2;
    sub_00000001409C4AA0(&pLocal1->n1460, sub_00000001409BC3B0(&tLocal2, nArg1, (void*)"Levels", aLocal3));
    sub_0000000140947D10(&tLocal2);
#line 253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT_TEXT(sub_000000014039A150(&pLocal1->n1460) < (void*)0x400, "dataTable->levelDataTbl.size() < MAX_LEVEL_ID");
    void* pLocal4 = &pLocal1->n1460;
    Object_1409B01A0_2* pLocal5 = (Object_1409B01A0_2*)sub_0000000140396420(pLocal4);
    void* pLocal6 = sub_0000000140397890((Object_140397890_1*)pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_1409B01A0_2*)(&pLocal5->n18C))
    {
        Object_1409B01A0_4* pLocal7 = (Object_1409B01A0_4*)pLocal5;
        Object_1409B01A0_3 tLocal9 = {};
        unsigned char nLocal8 = tLocal9.n00;
        unsigned char nLocal10 = nLocal8;
        void* pLocal11 = sub_00000001409C07F0((Object_1409C07F0*)(&pLocal7->n3E));
        void* pLocal12 = sub_00000001409C0460(&pLocal7->n3E);
        void* pLocal13 = sub_00000001409C0950((short*)pLocal12, (short*)pLocal11, nLocal10);
        pLocal7->n3B = (unsigned char)sub_00000001403EBAD0((long long)sub_000000014041B590(sub_00000001409C0460(&pLocal7->n3E), pLocal13));
        unsigned char nLocal14 = tLocal9.n00;
        unsigned char nLocal15 = nLocal14;
        void* pLocal16 = sub_00000001409C07F0((Object_1409C07F0*)(&pLocal7->n70));
        void* pLocal17 = sub_00000001409C0460(&pLocal7->n70);
        pLocal13 = sub_00000001409C0950((short*)pLocal17, (short*)pLocal16, nLocal15);
        pLocal7->n3C = (unsigned char)sub_00000001403EBAD0((long long)sub_000000014041B590(sub_00000001409C0460(&pLocal7->n70), pLocal13));
        unsigned char nLocal18 = tLocal9.n00;
        unsigned char nLocal19 = nLocal18;
        void* pLocal20 = sub_00000001409C07F0((Object_1409C07F0*)(&pLocal7->nA2));
        void* pLocal21 = sub_00000001409C0460(&pLocal7->nA2);
        pLocal13 = sub_00000001409C0950((short*)pLocal21, (short*)pLocal20, nLocal19);
        pLocal7->n3D = (unsigned char)sub_00000001403EBAD0((long long)sub_000000014041B590(sub_00000001409C0460(&pLocal7->nA2), pLocal13));
        if (pLocal7->n08 > 0 && pLocal7->n08 < DataTablesGetNumLevelGroups(nArg1))
        {
            Object_1409B01A0_5* pLocal22 = (Object_1409B01A0_5*)sub_00000001409AF0D0(nArg1, pLocal7->n08);
#line 271 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
            if (BC_VERIFY_HAND(pLocal22, (&c0 = *(const Reported*)pLocal7), "levelGroupData", "\"Invalid level group for level.\"", sub_00000001409BA390, "Invalid level group for level.", &c0.n08, &c0.n00))
            {
                ++pLocal22->n14;
            }
        }
    }
}
