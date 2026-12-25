// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct UNIT;
struct D2DataTablesStrc
{
    char _unk0x00[0x14D0];
    int n14D0;                              // 0x14D0
    int n14D4;                              // 0x14D4
};

int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140652D30(void*, int);   // 0x0000000140652D30
int sub_0000000140653BA0(void*, int, int, int);   // 0x0000000140653BA0
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250

// 0x0000000140650BE0
void sub_0000000140650BE0(int nArg1, unsigned char nArg2, int nArg3, int nArg4, unsigned short nArg5)
{
    UNIT* pLocal1 = (UNIT*)sub_000000014039C750(nArg1, 4);
    if (!pLocal1)
        return;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pLocal1);
    D2DataTablesStrc* pLocal3 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nLocal2);
    if (nArg3 == 204)
    {
        UNIT* pLocal4;
        if (!(pLocal4 = UnitGetControl(sub_0000000140367E00())))
            return;
        int nLocal5 = nArg5 >> pLocal3->n14D0;
        int nLocal6 = nArg5 & pLocal3->n14D4;
        int nLocal7 = nArg4 & 0xFF;
        sub_0000000140653BA0(pLocal1, nLocal5, nLocal6, nLocal7);
        return;
    }
    if (nArg2 == 1)
        STATLIST_SetUnitStat(pLocal1, nArg3, nArg4, 0);
    else if (nArg2 == 1)
        sub_0000000140912830(pLocal1, nArg3, nArg4, 0);
    if (!UnitGetControl(sub_0000000140367E00()))
        return;
    switch (nArg3)
    {
    case 70:
        if (nArg4 > 0 && ITEMSDataTestFlagsDebug(pLocal1, 0x4000, 0x9FF, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"))
            sub_0000000140A40250(pLocal1, 0x4000, 0);
        break;
    default:
        sub_0000000140652D30(UnitGetControl(sub_0000000140367E00()), 0);
    }
}
