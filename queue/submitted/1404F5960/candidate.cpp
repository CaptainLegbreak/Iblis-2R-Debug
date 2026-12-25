// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1404F5960;
struct Object_1404F5960_1;
struct Object_1404F5960_2;
struct Object_1404F5960_3;
struct Object_1404F5960_4;
struct Object_1404F5960_5;
struct Object_1404F5960
{
    unsigned char n00;                  // 0x00
};
struct Object_1404F5960_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
};
#pragma pack(push, 1)
struct Object_1404F5960_2
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
    int n03;                            // 0x03
    unsigned short n07;                 // 0x07
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F5960_3
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
    int n03;                            // 0x03
    int n07;                            // 0x07
};
#pragma pack(pop)
struct Object_1404F5960_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
};
#pragma pack(push, 1)
struct Object_1404F5960_5
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
    int n03;                            // 0x03
    unsigned short n07;                 // 0x07
};
#pragma pack(pop)

void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_00000001404F5610(UNIT*);   // 0x00000001404F5610
void STATLIST_SetUnitStat(void*, int, int, unsigned short);   // 0x0000000140912620
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830

// 0x00000001404F5960
void SCMD_HandleMercStatUpdate(Object_1404F5960* pArg1)
{
    unsigned char nLocal1 = pArg1->n00;
    int nLocal2 = 0;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    switch (nLocal1)
    {
    case 158:
    {
        Object_1404F5960_1* pLocal3 = (Object_1404F5960_1*)pArg1;
        nLocal4 = pLocal3->n02;
        nLocal5 = pLocal3->n01;
        nLocal6 = pLocal3->n04;
        break;
    }
    case 159:
    {
        Object_1404F5960_2* pLocal7 = (Object_1404F5960_2*)pArg1;
        nLocal4 = pLocal7->n01;
        nLocal5 = pLocal7->n07;
        nLocal6 = pLocal7->n03;
        break;
    }
    case 160:
    {
        Object_1404F5960_3* pLocal8 = (Object_1404F5960_3*)pArg1;
        nLocal4 = pLocal8->n01;
        nLocal5 = pLocal8->n07;
        nLocal6 = pLocal8->n03;
        break;
    }
    case 161:
    {
        Object_1404F5960_4* pLocal9 = (Object_1404F5960_4*)pArg1;
        nLocal4 = pLocal9->n02;
        nLocal5 = pLocal9->n01;
        nLocal6 = pLocal9->n04;
        nLocal2 = 1;
        break;
    }
    case 162:
    {
        Object_1404F5960_5* pLocal10 = (Object_1404F5960_5*)pArg1;
        nLocal4 = pLocal10->n01;
        nLocal5 = pLocal10->n07;
        nLocal6 = pLocal10->n03;
        nLocal2 = 1;
        break;
    }
    default:
        return;
    }
    void* pLocal11 = sub_000000014039C750(nLocal6, 1);
    if (!pLocal11)
    {
        return;
    }
    if (nLocal4 == 12)
    {
        sub_00000001404F5610((UNIT*)pLocal11);
    }
    if (nLocal2)
    {
        sub_0000000140912830((UNIT*)pLocal11, nLocal4, nLocal5, 0);
        return;
    }
    STATLIST_SetUnitStat(pLocal11, nLocal4, nLocal5, 0);
}
