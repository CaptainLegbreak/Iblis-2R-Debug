// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SettingStrc;
struct Object_14033A3B0;
struct Object_140391BE0;
struct UNIT;
struct Object_1409E9F30;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct Object_142A47E70;
struct Object_1405EF740;
struct Object_1405EF740_1;
struct Object_1405EF740_2;
struct Object_1405EF740_4;
struct Object_1405EF740_5;
struct Object_1405EF740
{
    void* _unk0x00[2];
};
struct Object_1405EF740_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_1405EF740_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};
struct UNIT
{
    char _unk0x00[0xE8];
    int nE8;                            // 0xE8
};
struct Object_1405EF740_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1405EF740_5
{
    void* p00;                          // 0x00
};

extern char g_0000000145C40118[];   // 0x0000000145C40118
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
unsigned short sub_00000001403682C0();   // 0x00000001403682C0
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
D2SettingStrc* sub_00000001404528A0();   // 0x00000001404528A0
int sub_000000014049F820(void*, int, int, int, unsigned short);   // 0x000000014049F820
// iblis: differs the caller passes 2 bytes
bool sub_00000001404A13E0(UNIT*);   // 0x00000001404A13E0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001405F04F0(void*, void*);   // 0x00000001405F04F0
void* sub_00000001405F0540(void*);   // 0x00000001405F0540
void* sub_00000001405F0560(void*);   // 0x00000001405F0560
void* sub_00000001405F0590(void*, void*, int);   // 0x00000001405F0590
void* sub_00000001405F0A20(void*, void*);   // 0x00000001405F0A20
void* sub_00000001405F0AA0(void*, void*);   // 0x00000001405F0AA0
void sub_00000001405F0AE0(void*, void*, void*);   // 0x00000001405F0AE0
void sub_00000001405F0BF0(void*);   // 0x00000001405F0BF0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409E9F30(Object_1409E9F30*);   // 0x00000001409E9F30
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A000F0(UNIT*);   // 0x0000000140A000F0
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70

namespace AutoGoldManager {
// 0x00000001405EF740
void UpdateAutoGold(Object_1405EF740_1* pArg1, void* pArg2, unsigned int nArg3)
{
    Object_1405EF740 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C40118, 1);
    int nLocal2 = sub_0000000140A000F0((UNIT*)pArg2);
    int nLocal3 = StatsGetCurrentStat((UNIT*)pArg2, 14, 0);
    void* pLocal4 = sub_00000001409F41F0((UNIT*)pArg2);
    bool nLocal5 = pLocal4 && sub_00000001409E9F30((Object_1409E9F30*)pLocal4) && sub_00000001404A13E0((UNIT*)pArg2);
    if (sub_0000000142A47E70((Object_142A47E70*)sub_00000001404528A0()) && nLocal3 < nLocal2 && nLocal5 && !INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AutoGoldManager.cpp", 109)))
    {
        unsigned char nLocal6 = 0;
        sub_00000001405F0BF0(&pArg1->n00);
        void* pLocal7 = pArg1;
        void* pLocal8;
        sub_00000001405F0A20(pLocal7, &pLocal8);
        void* pLocal9;
        void* pLocal10;
        for (; (pLocal9 = pArg1, sub_00000001405F04F0(&pLocal8, sub_00000001405F0AA0(pLocal9, &pLocal10))); sub_00000001405F0560(&pLocal8))
        {
            Object_1405EF740_2* pLocal11 = (Object_1405EF740_2*)sub_00000001405F0540(&pLocal8);
            int nLocal12 = pLocal11->n0C ? pArg1->n20 : pArg1->n24;
            if (!nLocal6 && nArg3 > (unsigned int)(pLocal11->n08 + nLocal12))
            {
                UNIT* pLocal13 = (UNIT*)sub_000000014039C750(pLocal11->n00, 4);
                if (pLocal13 && (!sub_00000001409F3980((UNIT*)pLocal13, 0x400) || pLocal13->nE8))
                {
                    Object_1405EF740_4 tLocal14;
                    sub_0000000140391BE0((UNIT*)pLocal13, (Object_140391BE0*)(&tLocal14));
                    unsigned short nLocal15 = sub_00000001403682C0();
                    *(unsigned char*)((char*)&nLocal15 + 0) = 0;
                    pArg1->p18 = pLocal13;
                    sub_000000014049F820(pArg2, 7, (int)tLocal14.f00, (int)tLocal14.f04, nLocal15);
                    pArg1->p18 = 0;
                    nLocal6 = 1;
                }
                void* pLocal16 = pArg1;
                void* pLocal18;
                void* pLocal17 = ((Object_1405EF740_5*)sub_00000001405F0590(&pLocal8, &pLocal18, 0))->p00;
                void* pLocal19;
                sub_00000001405F0AE0(pLocal16, &pLocal19, pLocal17);
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
}
