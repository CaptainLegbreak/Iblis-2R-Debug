// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140420460;
struct UNIT;
struct D2DataTablesStrc
{
    char _unk0x00[0x450];
    unsigned char n450;                     // 0x450
};

void* sub_0000000140420460(Object_140420460*);   // 0x0000000140420460
void* sub_000000014070C780(void*);   // 0x000000014070C780
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int STATES_CheckState(UNIT*, int);   // 0x00000001409D1C80
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830

// 0x0000000140DF90D0
bool sub_0000000140DF90D0(UNIT* pArg1)
{
    D2StatListStrc* pLocal1 = nullptr;
    bool bLocal2 = false;
    D2DataTablesStrc* pLocal3 = (D2DataTablesStrc*)DATATBLS_GetDataTables(UNITS_GetDataSet((UNIT const*)pArg1));
    Object_140420460* pLocal4 = (Object_140420460*)(&pLocal3->n450);
    short* pLocal5 = (short*)sub_000000014070C780(pLocal4);
    for (short* pLocal6 = (short*)sub_0000000140420460(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        short nLocal7 = *pLocal5;
        if (STATES_CheckState(pArg1, nLocal7))
        {
            pLocal1 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nLocal7);
            if (pLocal1)
            {
                sub_00000001409160B0(pArg1, pLocal1);
                sub_00000001409147C0(UNITS_GetDataSet((UNIT const*)pArg1), pLocal1);
                bLocal2 = true;
            }
        }
    }
    return bLocal2;
}
