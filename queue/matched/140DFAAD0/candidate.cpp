// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ItemsTxt;
struct D2PlayerDataStrc;
struct Object_140D7E850_1;
struct Object_140DFAAD0;
struct D2GameStrc;
struct UNIT;
struct Object_140DFAAD0
{
    char _unk0x00[0x18];
    int an18[1];                            // 0x18
};
struct Object_140D7E850_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
};
struct D2ItemsTxt
{
    char _unk0x00[0xFE];
    unsigned short nVersion;            // 0xFE
};

extern int g_0000000149EAA500;   // 0x0000000149EAA500
extern int g_0000000149EAA504;   // 0x0000000149EAA504
void sub_00000001404AD310(void*, void*);   // 0x00000001404AD310
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
// iblis: differs the pointer types here are ours, and the code is the same
void* DataTablesGetItemStatsByCode(unsigned char, int, void*);   // 0x000000014095E090
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_000000014095EB90(unsigned char);   // 0x000000014095EB90
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140A09B20(void*);   // 0x0000000140A09B20
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
void* sub_0000000140A6A660();   // 0x0000000140A6A660
void* sub_0000000140D7E850(Object_140D7E850_1*);   // 0x0000000140D7E850
bool sub_0000000140DFB1F0(D2GameStrc*, UNIT*, UNIT*, void*);   // 0x0000000140DFB1F0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140DFB3A0(D2GameStrc*, void*, int, int, void*);   // 0x0000000140DFB3A0
// iblis: differs the pointer types here are ours, and the code is the same
int sub_0000000140DFB530(int, void*);   // 0x0000000140DFB530
void* sub_0000000140DFF350(void*, void*);   // 0x0000000140DFF350
// iblis: differs the pointer types here are ours, and the code is the same

// 0x0000000140DFAAD0
void sub_0000000140DFAAD0(Object_140D7E850_1* pArg1, UNIT* pArg2, UNIT* pArg3, void* pArg4)
{
    Object_140DFAAD0* pLocal1 = (Object_140DFAAD0*)sub_000000014095EB90(pArg1->n106);
    if (!pLocal1)
        return;
    if (g_0000000149EAA500 == 0)
        DataTablesGetItemStatsByCode(pArg1->n106, 0x206E6972, &g_0000000149EAA500);
    if (g_0000000149EAA504 == 0)
        DataTablesGetItemStatsByCode(pArg1->n106, 0x20756D61, &g_0000000149EAA504);
    void* pLocal2 = &UnitGetPlayerInfo(pArg3)->n108;
    void* pLocal3 = sub_0000000140A6A660();
    sub_00000001404AD310(pLocal2, pLocal3);
    int nLocal4 = StatsGetCurrentStat(pArg3, 12, 0);
    void* pLocal5 = sub_0000000140D7E850(pArg1);
    int nLocal6 = 0;
    while (nLocal6 < 14)
    {
        int nLocal7 = sub_0000000140DFB530(nLocal4, pLocal5);
        int nLocal8 = sub_0000000140A20210(pLocal5, pLocal1->an18[nLocal7]);
        Object_140DFAAD0* pLocal9 = pLocal1;
        nLocal8 = *(int*)sub_0000000140DFF350(pLocal9, (void*)(long long)nLocal8);
        if (Byte(pArg1->n106) == Byte(1))
        {
            D2ItemsTxt* pLocal10 = DataTables_GetItemsTxt(pArg1->n106, nLocal8);
            if (!pLocal10)
                break;
            if (pLocal10->nVersion >= 100)
                continue;
        }
        if (nLocal6 < 2)
        {
            if (nLocal6 == 0)
                nLocal8 = g_0000000149EAA500;
            else
                nLocal8 = g_0000000149EAA504;
        }
        ++nLocal6;
        UNIT* pLocal11 = (UNIT*)sub_0000000140DFB3A0((D2GameStrc*)pArg1, pArg2, nLocal8, nLocal7, pLocal5);
        bool bLocal12 = sub_0000000140DFB1F0((D2GameStrc*)pArg1, pArg2, pLocal11, sub_0000000140A09B20(&UnitGetPlayerInfo(pArg3)->n108));
        if (!bLocal12)
            break;
    }
}
