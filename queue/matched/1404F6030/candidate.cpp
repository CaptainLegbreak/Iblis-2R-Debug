// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1404F6030;
struct Object_1404F6030_1;
struct Object_1404F6030_2;
struct Object_1404F6030_3;
struct Object_1404F6030_4;
struct Object_1404F6030_5;
struct Object_1404F6030_6;
struct Object_1404F6030_7;
struct Object_1404F6030
{
    unsigned char n00;                  // 0x00
};
struct Object_1404F6030_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1404F6030_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
#pragma pack(push, 1)
struct Object_1404F6030_3
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F6030_4
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
};
#pragma pack(pop)
struct Object_1404F6030_5
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
};
#pragma pack(push, 1)
struct Object_1404F6030_6
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
    unsigned short n03;                 // 0x03
    unsigned short n05;                 // 0x05
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F6030_7
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
    unsigned short n03;                 // 0x03
    int n05;                            // 0x05
};
#pragma pack(pop)

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001404F5890(UNIT*, int, int);   // 0x00000001404F5890
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F6030
void sub_00000001404F6030(Object_1404F6030* pArg1)
{
    unsigned char nLocal1 = pArg1->n00;
    int nLocal2 = 0;
    int nLocal3 = -1;
    unsigned short nLocal4 = 0;
    void* pLocal5 = UnitGetControl(sub_0000000140367E00());
    pLocal5 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x9ED), 0);
    switch ((int)nLocal1)
    {
    case 25:
    {
        Object_1404F6030_1* pLocal6 = (Object_1404F6030_1*)pArg1;
        nLocal3 = 14;
        nLocal2 = StatsGetCurrentStat((UNIT*)pLocal5, nLocal3, 0) + pLocal6->n01;
        break;
    }
    case 26:
    {
        Object_1404F6030_2* pLocal7 = (Object_1404F6030_2*)pArg1;
        nLocal3 = 13;
        nLocal2 = StatsGetCurrentStat((UNIT*)pLocal5, nLocal3, 0) + pLocal7->n01;
        break;
    }
    case 27:
    {
        Object_1404F6030_3* pLocal8 = (Object_1404F6030_3*)pArg1;
        nLocal3 = 13;
        nLocal2 = StatsGetCurrentStat((UNIT*)pLocal5, nLocal3, 0) + pLocal8->n01;
        break;
    }
    case 28:
    {
        Object_1404F6030_4* pLocal9 = (Object_1404F6030_4*)pArg1;
        nLocal3 = 13;
        nLocal2 = pLocal9->n01;
        break;
    }
    case 29:
    {
        Object_1404F6030_5* pLocal10 = (Object_1404F6030_5*)pArg1;
        nLocal3 = pLocal10->n02;
        nLocal2 = pLocal10->n01;
        nLocal4 = pLocal10->n04;
        break;
    }
    case 30:
    {
        Object_1404F6030_6* pLocal11 = (Object_1404F6030_6*)pArg1;
        nLocal3 = pLocal11->n01;
        nLocal2 = pLocal11->n03;
        nLocal4 = pLocal11->n05;
        break;
    }
    case 31:
    {
        Object_1404F6030_7* pLocal12 = (Object_1404F6030_7*)pArg1;
        nLocal3 = pLocal12->n01;
        nLocal2 = pLocal12->n05;
        nLocal4 = pLocal12->n03;
    }
    }
    STATLIST_SetUnitStat((UNIT*)pLocal5, nLocal3, nLocal2, nLocal4);
    sub_00000001404F5890((UNIT*)pLocal5, nLocal3, nLocal2);
}
