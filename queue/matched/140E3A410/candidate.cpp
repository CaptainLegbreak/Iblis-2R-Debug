// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct Object_140420460;
struct UNIT;
struct Unit;
struct D2DataTablesStrc
{
    char _unk0x00[0x450];
    unsigned char n450;                     // 0x450
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
void* sub_0000000140420460(Object_140420460*);   // 0x0000000140420460
void* sub_000000014070C780(void*);   // 0x000000014070C780
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int sub_0000000140916490(void*);   // 0x0000000140916490
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140E3A410
int sub_0000000140E3A410(Game* pArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1 = 0;
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DATATBLS_GetDataTables(pArg1->n106);
    Object_140420460* pLocal3 = (Object_140420460*)(&pLocal2->n450);
    short* pLocal4 = (short*)sub_000000014070C780(pLocal3);
    for (short* pLocal5 = (short*)sub_0000000140420460(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        short nLocal6 = *pLocal4;
        if (StatsGetState(pArg2, nLocal6))
        {
            D2StatListStrc* pLocal7 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, nLocal6);
            if (pLocal7)
            {
                int nLocal8 = sub_0000000140916490(pLocal7) - pArg1->n170;
                int nLocal9 = (int)(long long)sub_000000014040F460(nLocal8, nArg3, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp", 263) + pArg1->n170;
                sub_00000001409164B0(pLocal7, nLocal9);
                EVENT_SetEvent(pArg1, (Unit*)pArg2, 12, nLocal9, 0, 0, 0);
                nLocal1 = 1;
            }
        }
    }
    return nLocal1;
}
