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

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2DataTablesStrc;
struct Element_140867F50;
struct Object_140384160;
struct Object_140964C80;
struct Object_140964C80_1;
struct Object_140964C80_2;
struct Object_140964C80_3;
struct Object_140964C80_4;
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
struct Object_140964C80
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x4DF];
    unsigned char n4F8;                 // 0x4F8
    char _unk0x4F9[0x86F];
    unsigned char nD68;                 // 0xD68
    char _unk0xD69[0x617];
    void* p1380;                        // 0x1380
    unsigned char n1388;                // 0x1388
    char _unk0x1389[0x17];
    void* p13A0;                        // 0x13A0
    unsigned char n13A8;                // 0x13A8
};
struct Object_140964C80_1
{
    void* _unk0x00[3];
};
struct Object_140964C80_2
{
    void* _unk0x00[3];
};
struct Object_140964C80_3
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1F];
    unsigned short n22;                 // 0x22
    unsigned short n24;                 // 0x24
    char _unk0x26[0xA];
    short n30;                          // 0x30
    short n32;                          // 0x32
};
struct Object_140964C80_4
{
    short n00;                          // 0x00
    char _unk0x02[0x2];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x6];
    int n0C;                            // 0x0C
    char _unk0x10[0x120];
    long long a130[1];
};

struct Vector_140867F50
{
    Element_140867F50& operator[](unsigned long long);   // 0x0000000140867F50
    void* _unk0x00[1];
};
void* sub_000000014040E5A0(void*, void*);   // 0x000000014040E5A0
void* sub_0000000140411070(void*);   // 0x0000000140411070
bool sub_0000000140558430(D2AssertSite*, const char*);   // 0x0000000140558430
// iblis: differs the variables are handed on by their address
void sub_000000014086BBA0(void*);   // 0x000000014086BBA0
bool sub_00000001408B7C80(D2AssertSite*, const char*);   // 0x00000001408B7C80
// iblis: differs the variables are handed on by their address
void* sub_00000001408B8670(void*);   // 0x00000001408B8670
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned short sub_0000000140924FB0(void*);   // 0x0000000140924FB0
void sub_00000001409482B0(void*);   // 0x00000001409482B0
void sub_000000014096E8C0(unsigned char, char*, int*, int, void*, int);   // 0x000000014096E8C0
void sub_000000014096EAA0(unsigned char, void*, void*, int);   // 0x000000014096EAA0
void* sub_000000014097C4C0(void*, unsigned char, void*, void*);   // 0x000000014097C4C0
void* sub_000000014097C970(void*, unsigned char, void*, void*);   // 0x000000014097C970
void sub_000000014098B620(void*, void*);   // 0x000000014098B620
void sub_000000014098B680(void*, void*);   // 0x000000014098B680
void sub_0000000140AE7F30(unsigned char, void*, void*, int, int, int, int);   // 0x0000000140AE7F30
unsigned short sub_0000000140F44A10(Object_140384160, unsigned short);   // 0x0000000140F44A10
// iblis: differs an object is passed by value
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80
void sub_00000001419D9570(void*, void*);   // 0x00000001419D9570

// 0x0000000140964C80
void DATATBLS_LoadSets_SetItemsTxt(unsigned char nArg1)
{
    Object_140964C80* pLocal1 = (Object_140964C80*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"index", 17, 0, 0, &pLocal1->p1380},
        {"name", 24, 0, 2, (void*)sub_0000000140924FB0},
        {"version", 3, 0, 4, nullptr},
        {"pcode2a", 28, 0, 20, (void*)sub_000000014096EAA0},
        {"pparam2a", 28, 0, 24, (void*)sub_000000014096E8C0},
        {"pmin2a", 2, 0, 28, nullptr},
        {"pmax2a", 2, 0, 32, nullptr},
        {"pcode2b", 28, 0, 36, (void*)sub_000000014096EAA0},
        {"pparam2b", 28, 0, 40, (void*)sub_000000014096E8C0},
        {"pmin2b", 2, 0, 44, nullptr},
        {"pmax2b", 2, 0, 48, nullptr},
        {"pcode3a", 28, 0, 52, (void*)sub_000000014096EAA0},
        {"pparam3a", 28, 0, 56, (void*)sub_000000014096E8C0},
        {"pmin3a", 2, 0, 60, nullptr},
        {"pmax3a", 2, 0, 64, nullptr},
        {"pcode3b", 28, 0, 68, (void*)sub_000000014096EAA0},
        {"pparam3b", 28, 0, 72, (void*)sub_000000014096E8C0},
        {"pmin3b", 2, 0, 76, nullptr},
        {"pmax3b", 2, 0, 80, nullptr},
        {"pcode4a", 28, 0, 84, (void*)sub_000000014096EAA0},
        {"pparam4a", 28, 0, 88, (void*)sub_000000014096E8C0},
        {"pmin4a", 2, 0, 92, nullptr},
        {"pmax4a", 2, 0, 96, nullptr},
        {"pcode4b", 28, 0, 100, (void*)sub_000000014096EAA0},
        {"pparam4b", 28, 0, 104, (void*)sub_000000014096E8C0},
        {"pmin4b", 2, 0, 108, nullptr},
        {"pmax4b", 2, 0, 112, nullptr},
        {"pcode5a", 28, 0, 116, (void*)sub_000000014096EAA0},
        {"pparam5a", 28, 0, 120, (void*)sub_000000014096E8C0},
        {"pmin5a", 2, 0, 124, nullptr},
        {"pmax5a", 2, 0, 128, nullptr},
        {"pcode5b", 28, 0, 132, (void*)sub_000000014096EAA0},
        {"pparam5b", 28, 0, 136, (void*)sub_000000014096E8C0},
        {"pmin5b", 2, 0, 140, nullptr},
        {"pmax5b", 2, 0, 144, nullptr},
        {"fcode1", 28, 0, 148, (void*)sub_000000014096EAA0},
        {"fparam1", 28, 0, 152, (void*)sub_000000014096E8C0},
        {"fmin1", 2, 0, 156, nullptr},
        {"fmax1", 2, 0, 160, nullptr},
        {"fcode2", 28, 0, 164, (void*)sub_000000014096EAA0},
        {"fparam2", 28, 0, 168, (void*)sub_000000014096E8C0},
        {"fmin2", 2, 0, 172, nullptr},
        {"fmax2", 2, 0, 176, nullptr},
        {"fcode3", 28, 0, 180, (void*)sub_000000014096EAA0},
        {"fparam3", 28, 0, 184, (void*)sub_000000014096E8C0},
        {"fmin3", 2, 0, 188, nullptr},
        {"fmax3", 2, 0, 192, nullptr},
        {"fcode4", 28, 0, 196, (void*)sub_000000014096EAA0},
        {"fparam4", 28, 0, 200, (void*)sub_000000014096E8C0},
        {"fmin4", 2, 0, 204, nullptr},
        {"fmax4", 2, 0, 208, nullptr},
        {"fcode5", 28, 0, 212, (void*)sub_000000014096EAA0},
        {"fparam5", 28, 0, 216, (void*)sub_000000014096E8C0},
        {"fmin5", 2, 0, 220, nullptr},
        {"fmax5", 2, 0, 224, nullptr},
        {"fcode6", 28, 0, 228, (void*)sub_000000014096EAA0},
        {"fparam6", 28, 0, 232, (void*)sub_000000014096E8C0},
        {"fmin6", 2, 0, 236, nullptr},
        {"fmax6", 2, 0, 240, nullptr},
        {"fcode7", 28, 0, 244, (void*)sub_000000014096EAA0},
        {"fparam7", 28, 0, 248, (void*)sub_000000014096E8C0},
        {"fmin7", 2, 0, 252, nullptr},
        {"fmax7", 2, 0, 256, nullptr},
        {"fcode8", 28, 0, 260, (void*)sub_000000014096EAA0},
        {"fparam8", 28, 0, 264, (void*)sub_000000014096E8C0},
        {"fmin8", 2, 0, 268, nullptr},
        {"fmax8", 2, 0, 272, nullptr},
        {"uiclass", 13, 0, 16, &pLocal1->n18},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1380 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp", 928);
    Object_140964C80_1 tLocal2;
    sub_000000014098B680(&pLocal1->n1388, sub_000000014097C970(&tLocal2, nArg1, (void*)"Sets", aLocal3));
    sub_000000014086BBA0(&tLocal2);
#line 930 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
    BC_VERIFY_WITH(sub_00000001408B8670(&pLocal1->n1388) < (void*)0x7FFF, "dataTable->setsTbl.size() < 32767", "\"sets table exceeded maximum number of entries.\"", sub_0000000140558430, "sets table exceeded maximum number of entries.");
    BinField aLocal5[] = 
    {
        {"index", 1, 31, 2, nullptr},
        {"item", 9, 0, 40, nullptr},
        {"set", 22, 0, 48, &pLocal1->p1380},
        {"disabled", 29, 2, 44, nullptr},
        {"spawnable", 29, 0, 44, nullptr},
        {"disableChronicle", 29, 3, 44, nullptr},
        {"firstLadderSeason", 3, 0, 138, nullptr},
        {"lastLadderSeason", 3, 0, 140, nullptr},
        {"DropConditionCalc", 28, 0, 144, (void*)sub_0000000140AE7F30},
        {"lvl", 3, 0, 52, nullptr},
        {"lvl req", 3, 0, 54, nullptr},
        {"rarity", 2, 0, 56, nullptr},
        {"cost mult", 2, 0, 60, nullptr},
        {"cost add", 2, 0, 64, nullptr},
        {"chrtransform", 13, 0, 68, &pLocal1->nD68},
        {"invtransform", 13, 0, 69, &pLocal1->nD68},
        {"flippyfile", 1, 31, 70, nullptr},
        {"invfile", 1, 31, 102, nullptr},
        {"dropsound", 22, 0, 134, &pLocal1->n4F8},
        {"dropsfxframe", 4, 0, 148, nullptr},
        {"usesound", 22, 0, 136, &pLocal1->n4F8},
        {"add func", 4, 0, 149, nullptr},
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
        {"aprop1a", 28, 0, 296, (void*)sub_000000014096EAA0},
        {"apar1a", 28, 0, 300, (void*)sub_000000014096E8C0},
        {"amin1a", 2, 0, 304, nullptr},
        {"amax1a", 2, 0, 308, nullptr},
        {"aprop1b", 28, 0, 312, (void*)sub_000000014096EAA0},
        {"apar1b", 28, 0, 316, (void*)sub_000000014096E8C0},
        {"amin1b", 2, 0, 320, nullptr},
        {"amax1b", 2, 0, 324, nullptr},
        {"aprop2a", 28, 0, 328, (void*)sub_000000014096EAA0},
        {"apar2a", 28, 0, 332, (void*)sub_000000014096E8C0},
        {"amin2a", 2, 0, 336, nullptr},
        {"amax2a", 2, 0, 340, nullptr},
        {"aprop2b", 28, 0, 344, (void*)sub_000000014096EAA0},
        {"apar2b", 28, 0, 348, (void*)sub_000000014096E8C0},
        {"amin2b", 2, 0, 352, nullptr},
        {"amax2b", 2, 0, 356, nullptr},
        {"aprop3a", 28, 0, 360, (void*)sub_000000014096EAA0},
        {"apar3a", 28, 0, 364, (void*)sub_000000014096E8C0},
        {"amin3a", 2, 0, 368, nullptr},
        {"amax3a", 2, 0, 372, nullptr},
        {"aprop3b", 28, 0, 376, (void*)sub_000000014096EAA0},
        {"apar3b", 28, 0, 380, (void*)sub_000000014096E8C0},
        {"amin3b", 2, 0, 384, nullptr},
        {"amax3b", 2, 0, 388, nullptr},
        {"aprop4a", 28, 0, 392, (void*)sub_000000014096EAA0},
        {"apar4a", 28, 0, 396, (void*)sub_000000014096E8C0},
        {"amin4a", 2, 0, 400, nullptr},
        {"amax4a", 2, 0, 404, nullptr},
        {"aprop4b", 28, 0, 408, (void*)sub_000000014096EAA0},
        {"apar4b", 28, 0, 412, (void*)sub_000000014096E8C0},
        {"amin4b", 2, 0, 416, nullptr},
        {"amax4b", 2, 0, 420, nullptr},
        {"aprop5a", 28, 0, 424, (void*)sub_000000014096EAA0},
        {"apar5a", 28, 0, 428, (void*)sub_000000014096E8C0},
        {"amin5a", 2, 0, 432, nullptr},
        {"amax5a", 2, 0, 436, nullptr},
        {"aprop5b", 28, 0, 440, (void*)sub_000000014096EAA0},
        {"apar5b", 28, 0, 444, (void*)sub_000000014096E8C0},
        {"amin5b", 2, 0, 448, nullptr},
        {"amax5b", 2, 0, 452, nullptr},
        {"diablocloneweight", 2, 0, 456, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p13A0 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp", 0x40E);
    Object_140964C80_2 tLocal4;
    sub_000000014098B620(&pLocal1->n13A8, sub_000000014097C4C0(&tLocal4, nArg1, (void*)"SetItems", aLocal5));
    sub_00000001409482B0(&tLocal4);
#line 1040 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
    BC_VERIFY_WITH(sub_0000000140411070(&pLocal1->n13A8) < (void*)0x7FFF, "dataTable->setItemsTbl.size() < 32767", "\"setitems table exceeded maximum number of entries.\"", sub_00000001408B7C80, "setitems table exceeded maximum number of entries.");
    unsigned long long nLocal6 = 0;
    for (; (void*)nLocal6 < sub_0000000140411070(&pLocal1->n13A8); ++nLocal6)
    {
        void* pLocal7 = &pLocal1->n13A8;
        Object_140964C80_3* pLocal8 = (Object_140964C80_3*)sub_000000014040E5A0(pLocal7, (void*)nLocal6);
        pLocal8->n00 = *(unsigned short*)((char*)&nLocal6 + 0);
        sub_00000001419D9570(pLocal1->p13A0, &pLocal8->n02);
        pLocal8->n24 = sub_0000000140F44A10(Object_140384160(&pLocal8->n02), 0x1507);
        if (pLocal8->n30 < 0 || (void*)(long long)pLocal8->n30 >= sub_00000001408B8670(&pLocal1->n1388))
        {
            continue;
        }
        void* pLocal9 = &pLocal1->n1388;
        Object_140964C80_4* pLocal10 = (Object_140964C80_4*)&((Vector_140867F50*)pLocal9)->operator[]((long long)pLocal8->n30);
#line 1057 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
        D2_ASSERT_TEXT(pLocal10->n0C < 6, "set.nNumItems < MAX_ITEMS_PER_SET");
        if (pLocal10->n0C >= 6)
        {
            DebugTrace("Error: too many items in set %d", pLocal10->n00);
            continue;
        }
        pLocal8->n22 = pLocal10->n04;
        pLocal8->n32 = (short)(*(unsigned short*)((char*)pLocal10 + 12));
        pLocal10->a130[(long long)pLocal8->n32] = (long long)pLocal8;
        ++pLocal10->n0C;
    }
}
