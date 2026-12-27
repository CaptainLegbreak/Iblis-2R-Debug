// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct D2GameStrc;
struct Object_140CE52E0;
struct Object_140CE52E0_1;
struct Object_140CE52E0_2;
struct Object_140CE52E0_3;
struct Object_140CE52E0_4;
struct D2LevelsTxt;
struct Object_140CE52E0_6;
struct Object_140CE52E0_7;
struct Object_140D12DB0_2;
struct Object_140D17CC0_2;
struct Object_140D2CFC0_2;
struct Object_140D3BC70_2;
struct Object_140D514F0_2;
struct UNIT;
struct Object_140CE52E0_7
{
    void* _unk0x00[3];
};
struct Object_140CE52E0_6
{
    void* _unk0x00[3];
};
struct D2LevelsTxt
{
    char _unk0x00[0xD];
    unsigned char nAct;                 // 0x0D
};
struct Object_140CE52E0_4
{
    void* _unk0x00[3];
};
struct Object_140CE52E0_3
{
    void* _unk0x00[3];
};
struct Object_140CE52E0_2
{
    char _unk0x00[0xA];
    unsigned char n0A;                      // 0x0A
    char _unk0x0B[0x1];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
};
struct Object_140CE52E0_1
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_140CE52E0
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    int n05;                                // 0x05
    char _unk0x09[0x7];
};
#pragma pack(pop)
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int sub_000000014090D370(unsigned char, unsigned char);   // 0x000000014090D370
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100
void sub_0000000140B2B330(void*, unsigned short);   // 0x0000000140B2B330
int WaypointRecordConvertLevelId(unsigned char, int, void*);   // 0x0000000140B2B620
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC35A0(void*, void*);   // 0x0000000140BC35A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CCB7C0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CCB7C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140CFF0C0(void*, void*, void*, void*);   // 0x0000000140CFF0C0
void* sub_0000000140CFF960(void*, void*, void*, void*);   // 0x0000000140CFF960
void* sub_0000000140D02030(void*, void*, void*, void*);   // 0x0000000140D02030
void* sub_0000000140D03BA0(void*, void*, void*, void*);   // 0x0000000140D03BA0
void* sub_0000000140D062E0(void*, void*, void*, void*);   // 0x0000000140D062E0
int sub_0000000140D12DB0(Object_140D12DB0_2*);   // 0x0000000140D12DB0
int sub_0000000140D17CC0(Object_140D17CC0_2*);   // 0x0000000140D17CC0
int sub_0000000140D2CFC0(Object_140D2CFC0_2*);   // 0x0000000140D2CFC0
int sub_0000000140D3BC70(Object_140D3BC70_2*);   // 0x0000000140D3BC70
int sub_0000000140D514F0(Object_140D514F0_2*);   // 0x0000000140D514F0
void sub_0000000140D9CF70(D2GameStrc*, UNIT*, void*, int, int);   // 0x0000000140D9CF70
void* sub_0000000140DF8C70(UNIT*, int, unsigned int);   // 0x0000000140DF8C70

// 0x0000000140CE52E0
int sub_0000000140CE52E0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
#line 6227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 9, "sizeof(cmd) == len");
    Object_140CE52E0 tLocal1;
    memcpy(&tLocal1, pArg3, nArg4);
    UNIT* pLocal2 = (UNIT*)sub_0000000140DF8C70(pArg2, tLocal1.n01, 50);
    if (!pLocal2)
    {
        Object_140CE52E0_1 tLocal3;
        return sub_0000000140D17CC0((Object_140D17CC0_2*)sub_0000000140CFF960(&tLocal3, &pArg1, &pArg2, &tLocal1));
    }
    int nLocal4 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1858);
    unsigned char nLocal5 = pArg1->gameVersion;
    Object_140CE52E0_2* pLocal6 = (Object_140CE52E0_2*)sub_0000000140A8D100(nLocal5, nLocal4);
    if (!pLocal6 || pLocal6->n0C == 0)
    {
        Object_140CE52E0_3 tLocal7;
        return sub_0000000140D12DB0((Object_140D12DB0_2*)sub_0000000140CFF0C0(&tLocal7, &pArg1, &pArg2, &tLocal1));
    }
    if (pLocal6->n0C != tLocal1.n05)
    {
        Object_140CE52E0_4 tLocal8;
        return sub_0000000140D2CFC0((Object_140D2CFC0_2*)sub_0000000140D02030(&tLocal8, &pArg1, &pArg2, &tLocal1));
    }
    D2LevelsTxt* pLocal9 = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(pArg1->gameVersion, pLocal6->n0C);
    if (!pLocal9 || Byte(pArg1->gameVersion) == Byte(1) && pLocal9->nAct == 4)
    {
        Object_140CE52E0_6 tLocal10;
        return sub_0000000140D514F0((Object_140D514F0_2*)sub_0000000140D062E0(&tLocal10, &pArg1, &pArg2, &tLocal1));
    }
    if (pLocal6->n10 > 42)
    {
        Object_140CE52E0_7 tLocal11;
        return sub_0000000140D3BC70((Object_140D3BC70_2*)sub_0000000140D03BA0(&tLocal11, &pArg1, &pArg2, &tLocal1));
    }
    void* pLocal12;
    int nLocal13;
    if (!pLocal6->n10 || (nLocal13 = pLocal6->n10 - 1, (pLocal12 = sub_0000000140BC9360(pArg1, pArg2), sub_00000001409A5180(pLocal12, nLocal13, 0))))
        sub_0000000140CCB7C0(pArg1, pArg2, pLocal6->n0C, 0);
    void* pLocal14;
    int nLocal15;
    if (pLocal6->n10 && (nLocal15 = pLocal6->n10 - 1, (pLocal14 = sub_0000000140BC9360(pArg1, pArg2), sub_00000001409A5180(pLocal14, nLocal15, 0))))
    {
        int nLocal16 = sub_000000014090D370(pArg1->gameVersion, pLocal6->n0A);
        int nLocal17 = sub_000000014090D370(pArg1->gameVersion, pLocal9->nAct);
        UNIT* pLocal18 = pArg2;
        D2GameStrc* pLocal19 = pArg1;
        sub_0000000140D9CF70((D2GameStrc*)pLocal19, pLocal18, pLocal2, nLocal17, nLocal16);
        int nLocal20 = sub_000000014090D370(pArg1->gameVersion, pLocal9->nAct);
        unsigned char nLocal21 = pArg1->gameVersion;
        short nLocal22;
        if (WaypointRecordConvertLevelId(nLocal21, nLocal20, &nLocal22))
        {
            short nLocal23 = nLocal22;
            void* pLocal24 = sub_0000000140BC35A0(pArg1, pArg2);
            sub_0000000140B2B330(pLocal24, nLocal23);
        }
    }
    return 0;
}
