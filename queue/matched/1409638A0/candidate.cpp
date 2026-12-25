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
struct Element_14040E610;
struct Object_140384160;
struct Object_1409638A0;
struct Object_1409638A0_1;
struct Object_1409638A0_2;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[3];
};
struct Object_1409638A0
{
    char _unk0x00[0x4F8];
    unsigned char n4F8;                 // 0x4F8
    char _unk0x4F9[0x86F];
    unsigned char nD68;                 // 0xD68
    char _unk0xD69[0x657];
    void* p13C0;                        // 0x13C0
    unsigned char n13C8;                // 0x13C8
};
struct Object_1409638A0_1
{
    void* _unk0x00[3];
};
struct Object_1409638A0_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1F];
    unsigned short n22;                 // 0x22
};

struct Vector_14040E610
{
    Element_14040E610& operator[](unsigned long long);   // 0x000000014040E610
    void* _unk0x00[1];
};
void* sub_0000000140411090(void*);   // 0x0000000140411090
bool sub_000000014082B430(D2AssertSite*, const char*);   // 0x000000014082B430
// iblis: differs the variables are handed on by their address
void sub_000000014086BBC0(void*);   // 0x000000014086BBC0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_000000014096E8C0(unsigned char, char*, int*, int, void*, int);   // 0x000000014096E8C0
void sub_000000014096EAA0(unsigned char, void*, void*, int);   // 0x000000014096EAA0
void* sub_000000014097CC90(void*, unsigned char, void*, void*);   // 0x000000014097CC90
void sub_000000014098B740(void*, void*);   // 0x000000014098B740
void sub_0000000140AE7F30(unsigned char, void*, void*, int, int, int, int);   // 0x0000000140AE7F30
unsigned short sub_0000000140F44A10(Object_140384160, unsigned short);   // 0x0000000140F44A10
// iblis: differs an object is passed by value
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80
void sub_00000001419D9570(void*, void*);   // 0x00000001419D9570

// 0x00000001409638A0
void DATATBLS_LoadUniqueItemsTxt(unsigned char nArg1)
{
    Object_1409638A0* pLocal1 = (Object_1409638A0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"index", 1, 31, 2, nullptr},
        {"version", 3, 0, 36, nullptr},
        {"disabled", 29, 2, 44, nullptr},
        {"spawnable", 29, 0, 44, nullptr},
        {"disableChronicle", 29, 3, 44, nullptr},
        {"DropConditionCalc", 28, 0, 144, (void*)sub_0000000140AE7F30},
        {"firstLadderSeason", 3, 0, 140, nullptr},
        {"lastLadderSeason", 3, 0, 142, nullptr},
        {"code", 9, 0, 40, nullptr},
        {"rarity", 3, 0, 52, nullptr},
        {"lvl", 3, 0, 56, nullptr},
        {"lvl req", 3, 0, 58, nullptr},
        {"nolimit", 29, 1, 44, nullptr},
        {"carry1", 2, 0, 48, nullptr},
        {"chrtransform", 13, 0, 60, &pLocal1->nD68},
        {"invtransform", 13, 0, 61, &pLocal1->nD68},
        {"flippyfile", 1, 31, 62, nullptr},
        {"invfile", 1, 31, 94, nullptr},
        {"cost mult", 2, 0, 128, nullptr},
        {"cost add", 2, 0, 132, nullptr},
        {"dropsound", 22, 0, 136, &pLocal1->n4F8},
        {"dropsfxframe", 4, 0, 148, nullptr},
        {"usesound", 22, 0, 138, &pLocal1->n4F8},
        {"prop1", 28, 0, 152, (void*)sub_000000014096EAA0},
        {"par1", 28, 0, 156, (void*)sub_000000014096E8C0},
        {"min1", 2, 0, 160, nullptr},
        {"max1", 2, 0, 164, nullptr},
        {"prop2", 28, 0, 168, (void*)sub_000000014096EAA0},
        {"par2", 28, 0, 172, (void*)sub_000000014096E8C0},
        {"min2", 2, 0, 176, nullptr},
        {"max2", 2, 0, 180, nullptr},
        {"prop3", 28, 0, 184, (void*)sub_000000014096EAA0},
        {"par3", 28, 0, 188, (void*)sub_000000014096E8C0},
        {"min3", 2, 0, 192, nullptr},
        {"max3", 2, 0, 196, nullptr},
        {"prop4", 28, 0, 200, (void*)sub_000000014096EAA0},
        {"par4", 28, 0, 204, (void*)sub_000000014096E8C0},
        {"min4", 2, 0, 208, nullptr},
        {"max4", 2, 0, 212, nullptr},
        {"prop5", 28, 0, 216, (void*)sub_000000014096EAA0},
        {"par5", 28, 0, 220, (void*)sub_000000014096E8C0},
        {"min5", 2, 0, 224, nullptr},
        {"max5", 2, 0, 228, nullptr},
        {"prop6", 28, 0, 232, (void*)sub_000000014096EAA0},
        {"par6", 28, 0, 236, (void*)sub_000000014096E8C0},
        {"min6", 2, 0, 240, nullptr},
        {"max6", 2, 0, 244, nullptr},
        {"prop7", 28, 0, 248, (void*)sub_000000014096EAA0},
        {"par7", 28, 0, 252, (void*)sub_000000014096E8C0},
        {"min7", 2, 0, 256, nullptr},
        {"max7", 2, 0, 260, nullptr},
        {"prop8", 28, 0, 264, (void*)sub_000000014096EAA0},
        {"par8", 28, 0, 268, (void*)sub_000000014096E8C0},
        {"min8", 2, 0, 272, nullptr},
        {"max8", 2, 0, 276, nullptr},
        {"prop9", 28, 0, 280, (void*)sub_000000014096EAA0},
        {"par9", 28, 0, 284, (void*)sub_000000014096E8C0},
        {"min9", 2, 0, 288, nullptr},
        {"max9", 2, 0, 292, nullptr},
        {"prop10", 28, 0, 296, (void*)sub_000000014096EAA0},
        {"par10", 28, 0, 300, (void*)sub_000000014096E8C0},
        {"min10", 2, 0, 304, nullptr},
        {"max10", 2, 0, 308, nullptr},
        {"prop11", 28, 0, 312, (void*)sub_000000014096EAA0},
        {"par11", 28, 0, 316, (void*)sub_000000014096E8C0},
        {"min11", 2, 0, 320, nullptr},
        {"max11", 2, 0, 324, nullptr},
        {"prop12", 28, 0, 328, (void*)sub_000000014096EAA0},
        {"par12", 28, 0, 332, (void*)sub_000000014096E8C0},
        {"min12", 2, 0, 336, nullptr},
        {"max12", 2, 0, 340, nullptr},
        {"diablocloneweight", 2, 0, 344, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p13C0 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp", 820);
    Object_1409638A0_1 tLocal2;
    sub_000000014098B740(&pLocal1->n13C8, sub_000000014097CC90(&tLocal2, nArg1, (void*)"UniqueItems", aLocal3));
    sub_000000014086BBC0(&tLocal2);
#line 822 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
    BC_VERIFY_WITH(sub_0000000140411090(&pLocal1->n13C8) < (void*)0x7FFF, "dataTable->uniqueItemsTbl.size() < 32767", "\"uniqueitems table exceeded maximum number of entries.\"", sub_000000014082B430, "uniqueitems table exceeded maximum number of entries.");
    unsigned long long nLocal4 = 0;
    for (; (void*)nLocal4 < sub_0000000140411090(&pLocal1->n13C8); ++nLocal4)
    {
        void* pLocal5 = &pLocal1->n13C8;
        Object_1409638A0_2* pLocal6 = (Object_1409638A0_2*)&((Vector_14040E610*)pLocal5)->operator[](nLocal4);
        pLocal6->n00 = *(unsigned short*)((char*)&nLocal4 + 0);
        sub_00000001419D9570(pLocal1->p13C0, &pLocal6->n02);
        pLocal6->n22 = sub_0000000140F44A10(Object_140384160(&pLocal6->n02), 0x1507);
    }
}
