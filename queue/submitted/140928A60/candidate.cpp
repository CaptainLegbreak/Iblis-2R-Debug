// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct D2DataTablesStrc;
struct Element_1403883C0;
struct Object_1403977E0;
struct Object_140958C00_1;
struct Object_140959EF0;
struct Object_14095B9F0;
struct Object_1419D9080;
struct Object_1419DA690;
struct Object_1419DDE00;
struct Object_140928A60;
struct Object_140928A60_1;
struct Object_140928A60_2;
struct Object_140928A60_3;
struct Object_140928A60_4;
struct Object_140928A60_5;
struct Object_140928A60_6;
struct Object_140928A60_7;
struct Object_140928A60_8;
struct Object_140928A60_9;
struct Object_140928A60_10;
struct Object_140928A60_11;
struct Object_140928A60_12;
struct Object_140928A60_13;
struct Object_140928A60_14;
struct Object_140928A60_15;
struct Object_140928A60_16;
struct Object_140928A60_17;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140928A60
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x5F];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x3F];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x1F];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x5F];
    unsigned char n138;                 // 0x138
    char _unk0x139[0x17];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x87];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0xCF];
    unsigned char n2A8;                 // 0x2A8
    char _unk0x2A9[0x24F];
    unsigned char n4F8;                 // 0x4F8
    char _unk0x4F9[0xC3F];
    unsigned char n1138;                // 0x1138
    char _unk0x1139[0x57];
    unsigned char n1190;                // 0x1190
    char _unk0x1191[0x17];
    void* p11A8;                        // 0x11A8
    unsigned char n11B0;                // 0x11B0
    char _unk0x11B1[0x17];
    void* p11C8;                        // 0x11C8
    unsigned char n11D0;                // 0x11D0
    char _unk0x11D1[0x17];
    int n11E8;                          // 0x11E8
    char _unk0x11EC[0x4];
    unsigned char n11F0;                // 0x11F0
    char _unk0x11F1[0x17];
    unsigned char n1208;                // 0x1208
    char _unk0x1209[0x17];
    unsigned char n1220;                // 0x1220
    char _unk0x1221[0x4F];
    unsigned char n1270;                // 0x1270
    char _unk0x1271[0x7F];
    unsigned char n12F0;                // 0x12F0
    char _unk0x12F1[0x4F];
    unsigned char n1340;                // 0x1340
    char _unk0x1341[0x1377];
    unsigned char n26B8;                // 0x26B8
    char _unk0x26B9[0x7];
    unsigned char n26C0;                // 0x26C0
    char _unk0x26C1[0x17];
    unsigned char n26D8;                // 0x26D8
    char _unk0x26D9[0x7];
    unsigned char n26E0;                // 0x26E0
    char _unk0x26E1[0x17];
    unsigned char n26F8;                // 0x26F8
    char _unk0x26F9[0x7];
    unsigned char n2700;                // 0x2700
};
struct Object_140928A60_1
{
    void* p00;                          // 0x00
};
struct Object_140928A60_2
{
    void* p00;                          // 0x00
};
struct Object_140928A60_3
{
    void* _unk0x00[3];
};
struct Object_140928A60_4
{
    void* p00;                          // 0x00
};
struct Object_140928A60_5
{
    void* _unk0x00[3];
};
struct Object_140928A60_6
{
    void* _unk0x00[3];
};
struct Object_140928A60_7
{
    unsigned char n00;                  // 0x00
};
struct Object_140928A60_8
{
    void* _unk0x00[3];
};
struct Object_140928A60_9
{
    char _unk0x00[0x2EC];
    unsigned char n2EC;                 // 0x2EC
};
struct Object_140928A60_10
{
    char _unk0x00[0x2C];
    char n2C;                           // 0x2C
    char _unk0x2D[0x87];
    short nB4;                          // 0xB4
};
struct Object_140928A60_11
{
    int n00;                            // 0x00
};
struct Object_140928A60_12
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140928A60_13
{
    char _unk0x00[0x2C];
    char n2C;                           // 0x2C
    char _unk0x2D[0x87];
    short nB4;                          // 0xB4
};
struct Object_140928A60_14
{
    unsigned short n00;                 // 0x00
};
struct Object_140928A60_15
{
    int n00;                            // 0x00
};
struct Object_140928A60_16
{
    int n00;                            // 0x00
};
struct Object_140928A60_17
{
    char _unk0x00[0x66];
    short n66;                          // 0x66
    unsigned short a68[107];
    short n13E;                         // 0x13E
    unsigned short a140[210];
    unsigned char n2E4;                 // 0x2E4
};

struct Object_140958DA0
{
    void sub_000000014095BB20(unsigned long long);   // 0x000000014095BB20
    void* _unk0x00[1];
};
struct Class_140597370
{
    void* operator[](void*);   // 0x0000000140597370
    void* _unk0x00[1];
};
struct Vector_1403883C0
{
    Element_1403883C0& operator[](unsigned long long);   // 0x00000001403883C0
    void* _unk0x00[1];
};
struct Object_140949BF0
{
    void* sub_0000000140949BF0(unsigned long long);   // 0x0000000140949BF0
    void* _unk0x00[1];
};
extern char g_0000000145CC02EE[];   // 0x0000000145CC02EE
extern char g_0000000145CC02EF[];   // 0x0000000145CC02EF
extern char g_0000000145CC043A[];   // 0x0000000145CC043A
extern char g_0000000145CC043B[];   // 0x0000000145CC043B
void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403977E0(Object_1403977E0*);   // 0x00000001403977E0
void* sub_000000014039A190(void*);   // 0x000000014039A190
void* sub_000000014039A1B0(void*);   // 0x000000014039A1B0
void* sub_000000014046CB00(void*, unsigned long long);   // 0x000000014046CB00
void* sub_000000014050A820(void*);   // 0x000000014050A820
bool sub_0000000140608A10(D2AssertSite*, const char*);   // 0x0000000140608A10
// iblis: differs the variables are handed on by their address
int DataTablesGetNumPlayerClass(unsigned char);   // 0x0000000140680250
void* sub_0000000140691AA0(void*);   // 0x0000000140691AA0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned short sub_0000000140924FB0(void*);   // 0x0000000140924FB0
void sub_0000000140924FF0(unsigned char, void*, void*);   // 0x0000000140924FF0
bool sub_00000001409395B0(D2AssertSite*, const char*);   // 0x00000001409395B0
// iblis: differs the variables are handed on by their address
void sub_000000014093AD90(void*, void*, void*, unsigned char);   // 0x000000014093AD90
void* sub_000000014093B350(void*, unsigned char, void*, void*, void*, void*);   // 0x000000014093B350
void* sub_000000014093C5B0(void*, unsigned char, void*, void*);   // 0x000000014093C5B0
void* sub_000000014093C860(void*, unsigned char, void*, void*);   // 0x000000014093C860
void sub_0000000140947B90(void*);   // 0x0000000140947B90
void sub_0000000140947EF0(void*);   // 0x0000000140947EF0
void sub_0000000140947F10(void*);   // 0x0000000140947F10
void sub_0000000140949770(void*, void*);   // 0x0000000140949770
void sub_0000000140949A10(void*, void*);   // 0x0000000140949A10
void sub_0000000140949A70(void*, void*);   // 0x0000000140949A70
void* sub_0000000140956AF0(void*);   // 0x0000000140956AF0
void* sub_0000000140958C00(Object_140958C00_1*);   // 0x0000000140958C00
void sub_0000000140959EF0(Object_140959EF0*, void*);   // 0x0000000140959EF0
void sub_000000014095B030(void*, void*);   // 0x000000014095B030
void sub_000000014095B9F0(Object_14095B9F0*, unsigned long long);   // 0x000000014095B9F0
void sub_0000000140AE7C60(unsigned char, void*, void*, int, int, int, int);   // 0x0000000140AE7C60
void sub_0000000140AE7CF0(unsigned char, void*, void*, int, int, int, int);   // 0x0000000140AE7CF0
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80
int sub_00000001419D9080(Object_1419D9080*, unsigned int);   // 0x00000001419D9080
unsigned char sub_00000001419DA690(Object_1419DDE00*, void*, Object_1419DA690*);   // 0x00000001419DA690
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140928A60
void DATATBLS_LoadSkills_SkillDescTxt(unsigned char nArg1)
{
    Object_140928A60* pLocal1 = (Object_140928A60*)DataTablesGetInstance(nArg1);
    Object_140928A60_1* pLocal2 = (Object_140928A60_1*)(&pLocal1->n26B8);
    Object_140928A60_2* pLocal3 = (Object_140928A60_2*)(&pLocal1->n26D8);
    Object_140928A60_4* pLocal4 = (Object_140928A60_4*)(&pLocal1->n26F8);
    BinField aLocal15[] = 
    {
        {"skilldesc", 17, 0, 0, &pLocal1->p11A8},
        {"skillpage", 4, 0, 2, nullptr},
        {"skillrow", 4, 0, 3, nullptr},
        {"skillcolumn", 4, 0, 4, nullptr},
        {"ListRow", 4, 0, 5, nullptr},
        {"iconcel", 4, 0, 6, nullptr},
        {"hireableiconcel", 4, 0, 7, nullptr},
        {"str name", 24, 0, 8, (void*)sub_0000000140924FB0},
        {"str short", 24, 0, 10, (void*)sub_0000000140924FB0},
        {"str long", 24, 0, 12, (void*)sub_0000000140924FB0},
        {"str alt", 24, 0, 14, (void*)sub_0000000140924FB0},
        {"descdam", 3, 0, 16, nullptr},
        {"descatt", 3, 0, 18, nullptr},
        {"ddam calc1", 28, 0, 20, (void*)sub_0000000140AE7CF0},
        {"ddam calc2", 28, 0, 24, (void*)sub_0000000140AE7CF0},
        {"p1dmelem", 13, 0, 28, &pLocal1->n78},
        {"p1dmmin", 28, 0, 32, (void*)sub_0000000140AE7CF0},
        {"p1dmmax", 28, 0, 44, (void*)sub_0000000140AE7CF0},
        {"p2dmelem", 13, 0, 29, &pLocal1->n78},
        {"p2dmmin", 28, 0, 36, (void*)sub_0000000140AE7CF0},
        {"p2dmmax", 28, 0, 48, (void*)sub_0000000140AE7CF0},
        {"p3dmelem", 13, 0, 30, &pLocal1->n78},
        {"p3dmmin", 28, 0, 40, (void*)sub_0000000140AE7CF0},
        {"p3dmmax", 28, 0, 52, (void*)sub_0000000140AE7CF0},
        {"descmissile1", 22, 0, 56, &pLocal1->n1138},
        {"descmissile2", 22, 0, 58, &pLocal1->n1138},
        {"descmissile3", 22, 0, 60, &pLocal1->n1138},
        {"descline1", 4, 0, 62, nullptr},
        {"desctexta1", 24, 0, 80, (void*)sub_0000000140924FB0},
        {"desctextb1", 24, 0, 116, (void*)sub_0000000140924FB0},
        {"desccalca1", 28, 0, 152, (void*)sub_0000000140AE7CF0},
        {"desccalcb1", 28, 0, 224, (void*)sub_0000000140AE7CF0},
        {"descline2", 4, 0, 63, nullptr},
        {"desctexta2", 24, 0, 82, (void*)sub_0000000140924FB0},
        {"desctextb2", 24, 0, 118, (void*)sub_0000000140924FB0},
        {"desccalca2", 28, 0, 156, (void*)sub_0000000140AE7CF0},
        {"desccalcb2", 28, 0, 228, (void*)sub_0000000140AE7CF0},
        {"descline3", 4, 0, 64, nullptr},
        {"desctexta3", 24, 0, 84, (void*)sub_0000000140924FB0},
        {"desctextb3", 24, 0, 120, (void*)sub_0000000140924FB0},
        {"desccalca3", 28, 0, 160, (void*)sub_0000000140AE7CF0},
        {"desccalcb3", 28, 0, 232, (void*)sub_0000000140AE7CF0},
        {"descline4", 4, 0, 65, nullptr},
        {"desctexta4", 24, 0, 86, (void*)sub_0000000140924FB0},
        {"desctextb4", 24, 0, 122, (void*)sub_0000000140924FB0},
        {"desccalca4", 28, 0, 164, (void*)sub_0000000140AE7CF0},
        {"desccalcb4", 28, 0, 236, (void*)sub_0000000140AE7CF0},
        {"descline5", 4, 0, 66, nullptr},
        {"desctexta5", 24, 0, 88, (void*)sub_0000000140924FB0},
        {"desctextb5", 24, 0, 124, (void*)sub_0000000140924FB0},
        {"desccalca5", 28, 0, 168, (void*)sub_0000000140AE7CF0},
        {"desccalcb5", 28, 0, 240, (void*)sub_0000000140AE7CF0},
        {"descline6", 4, 0, 67, nullptr},
        {"desctexta6", 24, 0, 90, (void*)sub_0000000140924FB0},
        {"desctextb6", 24, 0, 126, (void*)sub_0000000140924FB0},
        {"desccalca6", 28, 0, 172, (void*)sub_0000000140AE7CF0},
        {"desccalcb6", 28, 0, 244, (void*)sub_0000000140AE7CF0},
        {"dsc2line1", 4, 0, 68, nullptr},
        {"dsc2texta1", 24, 0, 92, (void*)sub_0000000140924FB0},
        {"dsc2textb1", 24, 0, 128, (void*)sub_0000000140924FB0},
        {"dsc2calca1", 28, 0, 176, (void*)sub_0000000140AE7CF0},
        {"dsc2calcb1", 28, 0, 248, (void*)sub_0000000140AE7CF0},
        {"dsc2line2", 4, 0, 69, nullptr},
        {"dsc2texta2", 24, 0, 94, (void*)sub_0000000140924FB0},
        {"dsc2textb2", 24, 0, 130, (void*)sub_0000000140924FB0},
        {"dsc2calca2", 28, 0, 180, (void*)sub_0000000140AE7CF0},
        {"dsc2calcb2", 28, 0, 252, (void*)sub_0000000140AE7CF0},
        {"dsc2line3", 4, 0, 70, nullptr},
        {"dsc2texta3", 24, 0, 96, (void*)sub_0000000140924FB0},
        {"dsc2textb3", 24, 0, 132, (void*)sub_0000000140924FB0},
        {"dsc2calca3", 28, 0, 184, (void*)sub_0000000140AE7CF0},
        {"dsc2calcb3", 28, 0, 256, (void*)sub_0000000140AE7CF0},
        {"dsc2line4", 4, 0, 71, nullptr},
        {"dsc2texta4", 24, 0, 98, (void*)sub_0000000140924FB0},
        {"dsc2textb4", 24, 0, 134, (void*)sub_0000000140924FB0},
        {"dsc2calca4", 28, 0, 188, (void*)sub_0000000140AE7CF0},
        {"dsc2calcb4", 28, 0, 260, (void*)sub_0000000140AE7CF0},
        {"dsc2line5", 4, 0, 72, nullptr},
        {"dsc2texta5", 24, 0, 100, (void*)sub_0000000140924FB0},
        {"dsc2textb5", 24, 0, 136, (void*)sub_0000000140924FB0},
        {"dsc2calca5", 28, 0, 192, (void*)sub_0000000140AE7CF0},
        {"dsc2calcb5", 28, 0, 264, (void*)sub_0000000140AE7CF0},
        {"dsc3line1", 4, 0, 73, nullptr},
        {"dsc3texta1", 24, 0, 102, (void*)sub_0000000140924FB0},
        {"dsc3textb1", 24, 0, 138, (void*)sub_0000000140924FB0},
        {"dsc3calca1", 28, 0, 196, (void*)sub_0000000140AE7CF0},
        {"dsc3calcb1", 28, 0, 268, (void*)sub_0000000140AE7CF0},
        {"dsc3line2", 4, 0, 74, nullptr},
        {"dsc3texta2", 24, 0, 104, (void*)sub_0000000140924FB0},
        {"dsc3textb2", 24, 0, 140, (void*)sub_0000000140924FB0},
        {"dsc3calca2", 28, 0, 200, (void*)sub_0000000140AE7CF0},
        {"dsc3calcb2", 28, 0, 272, (void*)sub_0000000140AE7CF0},
        {"dsc3line3", 4, 0, 75, nullptr},
        {"dsc3texta3", 24, 0, 106, (void*)sub_0000000140924FB0},
        {"dsc3textb3", 24, 0, 142, (void*)sub_0000000140924FB0},
        {"dsc3calca3", 28, 0, 204, (void*)sub_0000000140AE7CF0},
        {"dsc3calcb3", 28, 0, 276, (void*)sub_0000000140AE7CF0},
        {"dsc3line4", 4, 0, 76, nullptr},
        {"dsc3texta4", 24, 0, 108, (void*)sub_0000000140924FB0},
        {"dsc3textb4", 24, 0, 144, (void*)sub_0000000140924FB0},
        {"dsc3calca4", 28, 0, 208, (void*)sub_0000000140AE7CF0},
        {"dsc3calcb4", 28, 0, 280, (void*)sub_0000000140AE7CF0},
        {"dsc3line5", 4, 0, 77, nullptr},
        {"dsc3texta5", 24, 0, 110, (void*)sub_0000000140924FB0},
        {"dsc3textb5", 24, 0, 146, (void*)sub_0000000140924FB0},
        {"dsc3calca5", 28, 0, 212, (void*)sub_0000000140AE7CF0},
        {"dsc3calcb5", 28, 0, 284, (void*)sub_0000000140AE7CF0},
        {"dsc3line6", 4, 0, 78, nullptr},
        {"dsc3texta6", 24, 0, 112, (void*)sub_0000000140924FB0},
        {"dsc3textb6", 24, 0, 148, (void*)sub_0000000140924FB0},
        {"dsc3calca6", 28, 0, 216, (void*)sub_0000000140AE7CF0},
        {"dsc3calcb6", 28, 0, 288, (void*)sub_0000000140AE7CF0},
        {"dsc3line7", 4, 0, 79, nullptr},
        {"dsc3texta7", 24, 0, 114, (void*)sub_0000000140924FB0},
        {"dsc3textb7", 24, 0, 150, (void*)sub_0000000140924FB0},
        {"dsc3calca7", 28, 0, 220, (void*)sub_0000000140AE7CF0},
        {"dsc3calcb7", 28, 0, 292, (void*)sub_0000000140AE7CF0},
        {"item proc text", 24, 0, 296, (void*)sub_0000000140924FB0},
        {"item proc descline count", 4, 0, 298, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    BinField aLocal12[] = 
    {
        {"skill", 19, 31, 0, &pLocal1->p11C8},
        {"charclass", 13, 0, 44, &pLocal1->n18},
        {"skilldesc", 22, 0, 572, pLocal4},
        {"srvstfunc", 3, 0, 76, nullptr},
        {"srvdofunc", 3, 0, 78, nullptr},
        {"srvprgfunc1", 3, 0, 80, nullptr},
        {"srvprgfunc2", 3, 0, 82, nullptr},
        {"srvprgfunc3", 3, 0, 84, nullptr},
        {"prgcalc1", 28, 0, 88, (void*)sub_0000000140AE7C60},
        {"prgcalc2", 28, 0, 92, (void*)sub_0000000140AE7C60},
        {"prgcalc3", 28, 0, 96, (void*)sub_0000000140AE7C60},
        {"prgdam", 4, 0, 100, nullptr},
        {"srvmissile", 22, 0, 102, &pLocal1->n1138},
        {"srvmissilea", 22, 0, 104, &pLocal1->n1138},
        {"srvmissileb", 22, 0, 106, &pLocal1->n1138},
        {"srvmissilec", 22, 0, 108, &pLocal1->n1138},
        {"srvoverlay", 22, 0, 110, &pLocal1->n1220},
        {"lob", 29, 1, 36, nullptr},
        {"decquant", 29, 0, 36, nullptr},
        {"immediate", 29, 15, 36, nullptr},
        {"aurafilter", 2, 0, 112, nullptr},
        {"aurastate", 22, 0, 160, &pLocal1->n2A8},
        {"auratargetstate", 22, 0, 162, &pLocal1->n2A8},
        {"auralencalc", 28, 0, 128, (void*)sub_0000000140AE7C60},
        {"aurarangecalc", 28, 0, 132, (void*)sub_0000000140AE7C60},
        {"aurastat1", 22, 0, 116, &pLocal1->n1270},
        {"aurastatcalc1", 28, 0, 136, (void*)sub_0000000140AE7C60},
        {"aurastat2", 22, 0, 118, &pLocal1->n1270},
        {"aurastatcalc2", 28, 0, 140, (void*)sub_0000000140AE7C60},
        {"aurastat3", 22, 0, 120, &pLocal1->n1270},
        {"aurastatcalc3", 28, 0, 144, (void*)sub_0000000140AE7C60},
        {"aurastat4", 22, 0, 122, &pLocal1->n1270},
        {"aurastatcalc4", 28, 0, 148, (void*)sub_0000000140AE7C60},
        {"aurastat5", 22, 0, 124, &pLocal1->n1270},
        {"aurastatcalc5", 28, 0, 152, (void*)sub_0000000140AE7C60},
        {"aurastat6", 22, 0, 126, &pLocal1->n1270},
        {"aurastatcalc6", 28, 0, 156, (void*)sub_0000000140AE7C60},
        {"auraevent1", 22, 0, 164, &pLocal1->n1D8},
        {"auraeventfunc1", 3, 0, 172, nullptr},
        {"auraevent2", 22, 0, 166, &pLocal1->n1D8},
        {"auraeventfunc2", 3, 0, 174, nullptr},
        {"auraevent3", 22, 0, 168, &pLocal1->n1D8},
        {"auraevent4", 22, 0, 170, &pLocal1->n1D8},
        {"auraeventfunc4", 3, 0, 178, nullptr},
        {"auraeventfunc3", 3, 0, 176, nullptr},
        {"passivestate", 22, 0, 180, &pLocal1->n2A8},
        {"passiveitype", 15, 0, 182, &pLocal1->n1340},
        {"passivereqweaponcount", 4, 0, 184, nullptr},
        {"passivestat1", 22, 0, 186, &pLocal1->n1270},
        {"passivecalc1", 28, 0, 216, (void*)sub_0000000140AE7C60},
        {"passivestat2", 22, 0, 188, &pLocal1->n1270},
        {"passivecalc2", 28, 0, 220, (void*)sub_0000000140AE7C60},
        {"passivestat3", 22, 0, 190, &pLocal1->n1270},
        {"passivecalc3", 28, 0, 224, (void*)sub_0000000140AE7C60},
        {"passivestat4", 22, 0, 192, &pLocal1->n1270},
        {"passivecalc4", 28, 0, 228, (void*)sub_0000000140AE7C60},
        {"passivestat5", 22, 0, 194, &pLocal1->n1270},
        {"passivecalc5", 28, 0, 232, (void*)sub_0000000140AE7C60},
        {"passivestat6", 22, 0, 196, &pLocal1->n1270},
        {"passivecalc6", 28, 0, 236, (void*)sub_0000000140AE7C60},
        {"passivestat7", 22, 0, 198, &pLocal1->n1270},
        {"passivecalc7", 28, 0, 240, (void*)sub_0000000140AE7C60},
        {"passivestat8", 22, 0, 200, &pLocal1->n1270},
        {"passivecalc8", 28, 0, 244, (void*)sub_0000000140AE7C60},
        {"passivestat9", 22, 0, 202, &pLocal1->n1270},
        {"passivecalc9", 28, 0, 248, (void*)sub_0000000140AE7C60},
        {"passivestat10", 22, 0, 204, &pLocal1->n1270},
        {"passivecalc10", 28, 0, 252, (void*)sub_0000000140AE7C60},
        {"passivestat11", 22, 0, 206, &pLocal1->n1270},
        {"passivecalc11", 28, 0, 256, (void*)sub_0000000140AE7C60},
        {"passivestat12", 22, 0, 208, &pLocal1->n1270},
        {"passivecalc12", 28, 0, 260, (void*)sub_0000000140AE7C60},
        {"passivestat13", 22, 0, 210, &pLocal1->n1270},
        {"passivecalc13", 28, 0, 264, (void*)sub_0000000140AE7C60},
        {"passivestat14", 22, 0, 212, &pLocal1->n1270},
        {"passivecalc14", 28, 0, 268, (void*)sub_0000000140AE7C60},
        {"summon", 22, 0, 272, pLocal3},
        {"pettype", 23, 0, 274, &pLocal1->n12F0},
        {"summode", 13, 0, 275, &pLocal1->nB8},
        {"petmax", 28, 0, 276, (void*)sub_0000000140AE7C60},
        {"requirespettype", 29, 44, 36, nullptr},
        {"sumskill1", 22, 0, 280, &pLocal1->p11C8},
        {"sumsk1calc", 28, 0, 292, (void*)sub_0000000140AE7C60},
        {"sumskill2", 22, 0, 282, &pLocal1->p11C8},
        {"sumsk2calc", 28, 0, 296, (void*)sub_0000000140AE7C60},
        {"sumskill3", 22, 0, 284, &pLocal1->p11C8},
        {"sumsk3calc", 28, 0, 300, (void*)sub_0000000140AE7C60},
        {"sumskill4", 22, 0, 286, &pLocal1->p11C8},
        {"sumsk4calc", 28, 0, 304, (void*)sub_0000000140AE7C60},
        {"sumskill5", 22, 0, 288, &pLocal1->p11C8},
        {"sumsk5calc", 28, 0, 308, (void*)sub_0000000140AE7C60},
        {"sumumod", 28, 0, 312, (void*)sub_0000000140AE7C60},
        {"sumoverlay", 22, 0, 316, &pLocal1->n1220},
        {"cltmissile", 22, 0, 318, &pLocal1->n1138},
        {"cltmissilea", 22, 0, 320, &pLocal1->n1138},
        {"cltmissileb", 22, 0, 322, &pLocal1->n1138},
        {"cltmissilec", 22, 0, 324, &pLocal1->n1138},
        {"cltmissiled", 22, 0, 326, &pLocal1->n1138},
        {"cltstfunc", 3, 0, 328, nullptr},
        {"cltdofunc", 3, 0, 330, nullptr},
        {"cltprgfunc1", 3, 0, 332, nullptr},
        {"cltprgfunc2", 3, 0, 334, nullptr},
        {"cltprgfunc3", 3, 0, 336, nullptr},
        {"stsuccessonly", 29, 12, 36, nullptr},
        {"stsound", 22, 0, 338, &pLocal1->n4F8},
        {"stsoundclass", 22, 0, 340, &pLocal1->n4F8},
        {"stsounddelay", 29, 13, 36, nullptr},
        {"weaponsnd", 29, 14, 36, nullptr},
        {"dosound", 22, 0, 342, &pLocal1->n4F8},
        {"dosound a", 22, 0, 344, &pLocal1->n4F8},
        {"dosound b", 22, 0, 346, &pLocal1->n4F8},
        {"tgtsound", 22, 0, 352, &pLocal1->n4F8},
        {"tgtoverlay", 22, 0, 350, &pLocal1->n1220},
        {"castoverlay", 22, 0, 348, &pLocal1->n1220},
        {"cltoverlaya", 22, 0, 358, &pLocal1->n1220},
        {"cltoverlayb", 22, 0, 360, &pLocal1->n1220},
        {"prgsound", 22, 0, 356, &pLocal1->n4F8},
        {"prgoverlay", 22, 0, 354, &pLocal1->n1220},
        {"cltcalc1", 28, 0, 364, (void*)sub_0000000140AE7C60},
        {"cltcalc2", 28, 0, 368, (void*)sub_0000000140AE7C60},
        {"cltcalc3", 28, 0, 372, (void*)sub_0000000140AE7C60},
        {"warp", 29, 38, 36, nullptr},
        {"anim", 13, 0, 48, &pLocal1->nD8},
        {"seqtrans", 13, 0, 50, &pLocal1->nD8},
        {"monanim", 13, 0, 49, &pLocal1->nB8},
        {"seqnum", 4, 0, 51, nullptr},
        {"seqinput", 4, 0, 54, nullptr},
        {"range", 13, 0, 52, pLocal2},
        {"weapsel", 4, 0, 520, nullptr},
        {"requiresweapon", 29, 45, 36, nullptr},
        {"itypea1", 15, 0, 56, &pLocal1->n1340},
        {"itypea2", 15, 0, 58, &pLocal1->n1340},
        {"itypea3", 15, 0, 60, &pLocal1->n1340},
        {"etypea1", 15, 0, 68, &pLocal1->n1340},
        {"etypea2", 15, 0, 70, &pLocal1->n1340},
        {"itypeb1", 15, 0, 62, &pLocal1->n1340},
        {"itypeb2", 15, 0, 64, &pLocal1->n1340},
        {"itypeb3", 15, 0, 66, &pLocal1->n1340},
        {"etypeb1", 15, 0, 72, &pLocal1->n1340},
        {"etypeb2", 15, 0, 74, &pLocal1->n1340},
        {"maxlvl", 3, 0, 388, nullptr},
        {"progressive", 29, 2, 36, nullptr},
        {"finishing", 29, 3, 36, nullptr},
        {"prgstack", 29, 7, 36, nullptr},
        {"InTown", 29, 8, 36, nullptr},
        {"ResultFlags", 3, 0, 390, nullptr},
        {"HitFlags", 8, 0, 392, nullptr},
        {"HitClass", 8, 0, 396, nullptr},
        {"Kick", 29, 9, 36, nullptr},
        {"passive", 29, 4, 36, nullptr},
        {"aura", 29, 5, 36, nullptr},
        {"periodic", 29, 6, 36, nullptr},
        {"perdelay", 28, 0, 384, (void*)sub_0000000140AE7C60},
        {"periodicClearAura", 29, 46, 36, nullptr},
        {"scroll", 29, 36, 36, nullptr},
        {"ItemEffect", 3, 0, 522, nullptr},
        {"ItemCltEffect", 3, 0, 524, nullptr},
        {"ItemTgtDo", 29, 29, 36, nullptr},
        {"ItemUseRestrict", 29, 33, 36, nullptr},
        {"ItemCheckStart", 29, 34, 36, nullptr},
        {"ItemCltCheckStart", 29, 35, 36, nullptr},
        {"ItemTarget", 4, 0, 376, nullptr},
        {"ItemCastSound", 22, 0, 378, &pLocal1->n4F8},
        {"ItemCastOverlay", 22, 0, 380, &pLocal1->n1220},
        {"InGame", 29, 10, 36, nullptr},
        {"lineofsight", 4, 0, 561, nullptr},
        {"attackrank", 4, 0, 560, nullptr},
        {"noammo", 29, 16, 36, nullptr},
        {"enhanceable", 29, 17, 36, nullptr},
        {"durability", 29, 18, 36, nullptr},
        {"UseAttackRate", 29, 19, 36, nullptr},
        {"SelectProc", 4, 0, 53, nullptr},
        {"TargetableOnly", 29, 20, 36, nullptr},
        {"SearchEnemyXY", 29, 21, 36, nullptr},
        {"SearchEnemyNear", 29, 22, 36, nullptr},
        {"SearchOpenXY", 29, 23, 36, nullptr},
        {"TargetCorpse", 29, 24, 36, nullptr},
        {"TargetPet", 29, 25, 36, nullptr},
        {"TargetAlly", 29, 26, 36, nullptr},
        {"TargetItem", 29, 27, 36, nullptr},
        {"AttackNoMana", 29, 28, 36, nullptr},
        {"leftskill", 29, 30, 36, nullptr},
        {"rightskill", 29, 39, 36, nullptr},
        {"interrupt", 29, 31, 36, nullptr},
        {"alwayshit", 29, 40, 36, nullptr},
        {"TgtPlaceCheck", 29, 32, 36, nullptr},
        {"repeat", 29, 11, 36, nullptr},
        {"KeepCursorStateOnKill", 29, 41, 36, nullptr},
        {"ContinueCastUnselected", 29, 42, 36, nullptr},
        {"ClearSelectedOnHold", 29, 43, 36, nullptr},
        {"skpoints", 28, 0, 528, (void*)sub_0000000140AE7C60},
        {"reqlevel", 3, 0, 532, nullptr},
        {"reqstr", 3, 0, 534, nullptr},
        {"reqdex", 3, 0, 536, nullptr},
        {"reqint", 3, 0, 538, nullptr},
        {"reqvit", 3, 0, 540, nullptr},
        {"reqskill1", 22, 0, 542, &pLocal1->p11C8},
        {"reqskill2", 22, 0, 544, &pLocal1->p11C8},
        {"reqskill3", 22, 0, 546, &pLocal1->p11C8},
        {"globaldelay", 28, 0, 564, (void*)sub_0000000140AE7C60},
        {"localdelay", 28, 0, 568, (void*)sub_0000000140AE7C60},
        {"usemanaondo", 29, 37, 36, nullptr},
        {"startmana", 3, 0, 548, nullptr},
        {"minmana", 3, 0, 550, nullptr},
        {"manashift", 3, 0, 552, nullptr},
        {"mana", 3, 0, 554, nullptr},
        {"lvlmana", 3, 0, 556, nullptr},
        {"prgchargestocast", 4, 0, 558, nullptr},
        {"prgchargesconsumed", 4, 0, 559, nullptr},
        {"Param1", 2, 0, 440, nullptr},
        {"Param2", 2, 0, 444, nullptr},
        {"Param3", 2, 0, 448, nullptr},
        {"Param4", 2, 0, 452, nullptr},
        {"Param5", 2, 0, 456, nullptr},
        {"Param6", 2, 0, 460, nullptr},
        {"Param7", 2, 0, 464, nullptr},
        {"Param8", 2, 0, 468, nullptr},
        {"Param9", 2, 0, 472, nullptr},
        {"Param10", 2, 0, 476, nullptr},
        {"Param11", 2, 0, 480, nullptr},
        {"Param12", 2, 0, 484, nullptr},
        {"Param13", 2, 0, 488, nullptr},
        {"Param14", 2, 0, 492, nullptr},
        {"Param15", 2, 0, 496, nullptr},
        {"Param16", 2, 0, 500, nullptr},
        {"Param17", 2, 0, 504, nullptr},
        {"Param18", 2, 0, 508, nullptr},
        {"Param19", 2, 0, 512, nullptr},
        {"Param20", 2, 0, 516, nullptr},
        {"calc1", 28, 0, 400, (void*)sub_0000000140AE7C60},
        {"calc2", 28, 0, 404, (void*)sub_0000000140AE7C60},
        {"calc3", 28, 0, 408, (void*)sub_0000000140AE7C60},
        {"calc4", 28, 0, 412, (void*)sub_0000000140AE7C60},
        {"calc5", 28, 0, 416, (void*)sub_0000000140AE7C60},
        {"calc6", 28, 0, 420, (void*)sub_0000000140AE7C60},
        {"calc7", 28, 0, 424, (void*)sub_0000000140AE7C60},
        {"calc8", 28, 0, 428, (void*)sub_0000000140AE7C60},
        {"calc9", 28, 0, 432, (void*)sub_0000000140AE7C60},
        {"calc10", 28, 0, 436, (void*)sub_0000000140AE7C60},
        {"ToHit", 2, 0, 576, nullptr},
        {"LevToHit", 2, 0, 580, nullptr},
        {"ToHitCalc", 28, 0, 584, (void*)sub_0000000140AE7C60},
        {"HitShift", 4, 0, 588, nullptr},
        {"SrcDam", 4, 0, 589, nullptr},
        {"MinDam", 2, 0, 592, nullptr},
        {"MinLevDam1", 2, 0, 600, nullptr},
        {"MinLevDam2", 2, 0, 604, nullptr},
        {"MinLevDam3", 2, 0, 608, nullptr},
        {"MinLevDam4", 2, 0, 612, nullptr},
        {"MinLevDam5", 2, 0, 616, nullptr},
        {"MaxDam", 2, 0, 596, nullptr},
        {"MaxLevDam1", 2, 0, 620, nullptr},
        {"MaxLevDam2", 2, 0, 624, nullptr},
        {"MaxLevDam3", 2, 0, 628, nullptr},
        {"MaxLevDam4", 2, 0, 632, nullptr},
        {"MaxLevDam5", 2, 0, 636, nullptr},
        {"DmgSymPerCalc", 28, 0, 640, (void*)sub_0000000140AE7C60},
        {"EType", 13, 0, 644, &pLocal1->n78},
        {"EMin", 2, 0, 648, nullptr},
        {"EMinLev1", 2, 0, 656, nullptr},
        {"EMinLev2", 2, 0, 660, nullptr},
        {"EMinLev3", 2, 0, 664, nullptr},
        {"EMinLev4", 2, 0, 668, nullptr},
        {"EMinLev5", 2, 0, 672, nullptr},
        {"EMax", 2, 0, 652, nullptr},
        {"EMaxLev1", 2, 0, 676, nullptr},
        {"EMaxLev2", 2, 0, 680, nullptr},
        {"EMaxLev3", 2, 0, 684, nullptr},
        {"EMaxLev4", 2, 0, 688, nullptr},
        {"EMaxLev5", 2, 0, 692, nullptr},
        {"EDmgSymPerCalc", 28, 0, 696, (void*)sub_0000000140AE7C60},
        {"ELen", 2, 0, 700, nullptr},
        {"ELevLen1", 2, 0, 704, nullptr},
        {"ELevLen2", 2, 0, 708, nullptr},
        {"ELevLen3", 2, 0, 712, nullptr},
        {"ELenSymPerCalc", 28, 0, 716, (void*)sub_0000000140AE7C60},
        {"restrict", 4, 0, 720, nullptr},
        {"state1", 22, 0, 722, &pLocal1->n2A8},
        {"state2", 22, 0, 724, &pLocal1->n2A8},
        {"state3", 22, 0, 726, &pLocal1->n2A8},
        {"aitype", 4, 0, 728, nullptr},
        {"aibonus", 3, 0, 730, nullptr},
        {"cost mult", 2, 0, 732, nullptr},
        {"cost add", 2, 0, 736, nullptr},
        {"useServerMissilesOnRemoteClients", 4, 0, 740, nullptr},
        {"srvstopfunc", 3, 0, 742, nullptr},
        {"cltstopfunc", 3, 0, 744, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    void* pLocal5 = &pLocal1->n26C0;
    void* pLocal6 = &pLocal1->n26E0;
    pLocal2->p00 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x4B0);
    sub_00000001419D9080((Object_1419D9080*)pLocal2->p00, 0x656E6F6E);
    sub_00000001419D9080((Object_1419D9080*)pLocal2->p00, 0x20683268);
    sub_00000001419D9080((Object_1419D9080*)pLocal2->p00, 0x20676E72);
    sub_00000001419D9080((Object_1419D9080*)pLocal2->p00, 0x68746F62);
    sub_00000001419D9080((Object_1419D9080*)pLocal2->p00, 0x20636F6C);
    BinField aLocal8[] = 
    {
        {"Id", 17, 0, 0, pLocal3},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal3->p00 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x4BB);
    Object_140928A60_3 tLocal7;
    sub_0000000140949770(pLocal5, sub_000000014093B350(&tLocal7, nArg1, (void*)"monstats", aLocal8, g_0000000145CC02EF, g_0000000145CC02EE));
    sub_0000000140947B90(&tLocal7);
    BinField aLocal10[] = 
    {
        {"skilldesc", 17, 0, 0, pLocal4},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal4->p00 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x4C2);
    Object_140928A60_5 tLocal9;
    sub_0000000140949770(pLocal6, sub_000000014093B350(&tLocal9, nArg1, (void*)"skilldesc", aLocal10, g_0000000145CC043B, g_0000000145CC043A));
    sub_0000000140947B90(&tLocal9);
    pLocal1->p11C8 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x4C5);
    Object_140928A60_6 tLocal11;
    sub_0000000140949A10(&pLocal1->n11B0, sub_000000014093C5B0(&tLocal11, nArg1, (void*)"skills", aLocal12));
    sub_0000000140947EF0(&tLocal11);
#line 1223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
    BC_VERIFY_WITH(sub_000000014039A190(&pLocal1->n11B0) < (void*)0x7FFF, "dataTable->skillDataTbl.size() < 32767", "\"Skills table exceeded maximum number of entries.\"", sub_0000000140608A10, "Skills table exceeded maximum number of entries.");
    Object_140928A60_7 tLocal13 = {};
    sub_000000014093AD90((void*)"skills", &pLocal1->n11B0, pLocal1->p11C8, tLocal13.n00);
    pLocal1->p11A8 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x4CA);
    Object_140928A60_8 tLocal14;
    sub_0000000140949A70(&pLocal1->n1190, sub_000000014093C860(&tLocal14, nArg1, (void*)"skilldesc", aLocal15));
    sub_0000000140947F10(&tLocal14);
#line 1228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
    BC_VERIFY_WITH(sub_000000014039A1B0(&pLocal1->n1190) < (void*)0x7FFF, "dataTable->skillDescTbl.size() < 32767", "\"SkillDesc table exceeded maximum number of entries.\"", sub_00000001409395B0, "SkillDesc table exceeded maximum number of entries.");
    sub_00000001419DA690((Object_1419DDE00*)(&pLocal1->n2700), (void*)"Skills", (Object_1419DA690*)aLocal12);
    sub_0000000140924FF0(nArg1, (void*)"skillscode", &pLocal1->n138);
    sub_0000000140924FF0(nArg1, (void*)"skilldesccode", &pLocal1->n150);
    int nLocal16 = 0;
    int nLocal17 = DataTablesGetNumPlayerClass(nArg1);
    void* pLocal18 = &pLocal1->n11D0;
    ((Object_140958DA0*)pLocal18)->sub_000000014095BB20((long long)nLocal17);
    void* pLocal19 = &pLocal1->n11B0;
    Object_140928A60_9* pLocal20 = (Object_140928A60_9*)sub_0000000140956AF0(pLocal19);
    void* pLocal21 = sub_0000000140958C00((Object_140958C00_1*)pLocal19);
    for (; pLocal20 != pLocal21; pLocal20 = (Object_140928A60_9*)(&pLocal20->n2EC))
    {
        Object_140928A60_10* pLocal22 = (Object_140928A60_10*)pLocal20;
        if (pLocal22->n2C >= 0 && pLocal22->n2C < nLocal17)
        {
            void* pLocal23 = &pLocal1->n11D0;
            Object_140928A60_11* pLocal24 = (Object_140928A60_11*)((Class_140597370*)pLocal23)->operator[]((void*)(long long)pLocal22->n2C);
            ++pLocal24->n00;
        }
        if (pLocal22->nB4 >= 0)
        {
            ++nLocal16;
        }
    }
    pLocal1->n11E8 = 0;
    void* pLocal25 = &pLocal1->n11D0;
    Object_140928A60_12* pLocal26 = (Object_140928A60_12*)sub_00000001403963A0(pLocal25);
    void* pLocal27 = sub_00000001403977E0((Object_1403977E0*)pLocal25);
    for (; pLocal26 != pLocal27; pLocal26 = (Object_140928A60_12*)(&pLocal26->n04))
    {
        int nLocal28 = pLocal26->n00;
        if (nLocal28 > pLocal1->n11E8)
        {
            pLocal1->n11E8 = nLocal28;
        }
    }
    pLocal1->n11E8 < 255 || (_wassert(L"dataTable->nMaxSkillsForAnyClass < 0xff", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x4F9), 0);
    void* pLocal29 = &pLocal1->n11F0;
    sub_000000014095B9F0((Object_14095B9F0*)pLocal29, (long long)(nLocal17 * pLocal1->n11E8));
    void* pLocal30 = sub_000000014050A820(&pLocal1->n11D0);
    void* pLocal31 = sub_0000000140691AA0(&pLocal1->n11D0);
    sub_000000014046CB00(pLocal31, (unsigned long long)pLocal30);
    void* pLocal32 = &pLocal1->n1208;
    sub_000000014095B030(pLocal32, (void*)(long long)nLocal16);
    unsigned long long nLocal33 = 0;
    for (; (void*)nLocal33 < sub_000000014039A190(&pLocal1->n11B0); ++nLocal33)
    {
        void* pLocal34 = &pLocal1->n11B0;
        Object_140928A60_13* pLocal35 = (Object_140928A60_13*)&((Vector_1403883C0*)pLocal34)->operator[](nLocal33);
        if (pLocal35->n2C >= 0 && pLocal35->n2C < nLocal17)
        {
            void* pLocal36 = &pLocal1->n11F0;
            void* pLocal37 = &pLocal1->n11D0;
            ((Object_140928A60_14*)((Object_140949BF0*)pLocal36)->sub_0000000140949BF0((long long)(pLocal35->n2C * pLocal1->n11E8 + ((Object_140928A60_15*)((Class_140597370*)pLocal37)->operator[]((void*)(long long)pLocal35->n2C))->n00)))->n00 = *(unsigned short*)((char*)&nLocal33 + 0);
            void* pLocal38 = &pLocal1->n11D0;
            Object_140928A60_16* pLocal39 = (Object_140928A60_16*)((Class_140597370*)pLocal38)->operator[]((void*)(long long)pLocal35->n2C);
            ++pLocal39->n00;
        }
        if (pLocal35->nB4 >= 0)
        {
            void* pLocal40 = &pLocal1->n1208;
            unsigned short nLocal41 = *(unsigned short*)((char*)&nLocal33 + 0);
            sub_0000000140959EF0((Object_140959EF0*)pLocal40, &nLocal41);
        }
    }
    unsigned long long nLocal42 = 0;
    for (; (void*)nLocal42 < sub_000000014039A190(&pLocal1->n11B0); ++nLocal42)
    {
        void* pLocal43 = &pLocal1->n11B0;
        Object_140928A60_17* pLocal44 = (Object_140928A60_17*)&((Vector_1403883C0*)pLocal43)->operator[](nLocal42);
        if (!pLocal44->n2E4)
        {
            if ((short)pLocal44->a140[3] == -1 && pLocal44->n66 == pLocal44->n13E && (short)pLocal44->a68[0] == (short)pLocal44->a140[0] && (short)pLocal44->a68[1] == (short)pLocal44->a140[1] && (short)pLocal44->a68[2] == (short)pLocal44->a140[2])
            {
                pLocal44->n2E4 = 1;
            }
        }
        else
        {
            if (pLocal44->n2E4 > 1)
            {
                pLocal44->n2E4 = 0;
            }
        }
    }
}
