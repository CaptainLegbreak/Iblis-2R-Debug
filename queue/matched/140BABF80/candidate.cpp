// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_1409F4B40;
struct UNIT;
struct Object_140BABF80;
struct Object_140BABF80_1;
struct Object_140BABF80_2;
struct Object_140BABF80_3;
struct Object_140BABF80
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140BABF80_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140BABF80_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140BABF80_3
{
    int n00;                            // 0x00
};

void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void sub_0000000140C7CFC0(void*, void*, unsigned char, int, int, unsigned short);   // 0x0000000140C7CFC0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BABF80
int sub_0000000140BABF80(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal1 <= 0)
    {
        return 0;
    }
    void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 672);
    Object_140BABF80 tLocal3;
    tLocal3.n00 = 4;
    tLocal3.n04 = 5;
    Object_140BABF80_1* pLocal4 = (Object_140BABF80_1*)(&tLocal3);
    Object_140BABF80_2* pLocal5 = (Object_140BABF80_2*)pLocal4;
    void* pLocal6 = &pLocal4->n08;
    for (; pLocal5 != pLocal6; pLocal5 = (Object_140BABF80_2*)(&pLocal5->n04))
    {
        int nLocal7 = pLocal5->n00;
        void* pLocal8 = sub_0000000140A6C8B0(pLocal2, nLocal7);
        if (!pLocal8)
        {
            continue;
        }
        int nLocal9 = ITEMSGetMaxStack((UNIT*)pLocal8);
        if (nLocal9 <= 0)
        {
            continue;
        }
        int nLocal10 = ((Object_140BABF80_3*)sub_00000001403BE3A0(&nLocal1, &nLocal9))->n00;
        int nLocal11 = StatsGetCurrentStat((UNIT*)pLocal8, 70, 0);
        if (nLocal10 != nLocal11)
        {
            STATLIST_SetUnitStat((UNIT*)pLocal8, 70, nLocal10, 0);
            sub_0000000140C7CFC0(UnitGetClient((UNIT*)pArg2), pLocal8, 1, 70, nLocal10, 0);
        }
    }
    return 1;
}
