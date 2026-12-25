// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140420460;
struct UNIT;
struct D2DataTablesStrc
{
    char _unk0x00[0x480];
    unsigned char n480;                     // 0x480
};

void* sub_0000000140420460(Object_140420460*);   // 0x0000000140420460
void* sub_000000014070C780(void*);   // 0x000000014070C780
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
int STATES_CheckState(UNIT*, int);   // 0x00000001409D1C80
int sub_00000001409D3240(void*);   // 0x00000001409D3240
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830

// 0x00000001409DA2F0
unsigned char sub_00000001409DA2F0(UNIT* pArg1)
{
    if (!sub_00000001409D3240(pArg1))
        return 0;
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nLocal1);
    Object_140420460* pLocal3 = (Object_140420460*)(&pLocal2->n480);
    short* pLocal4 = (short*)sub_000000014070C780(pLocal3);
    for (short* pLocal5 = (short*)sub_0000000140420460(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        short nLocal6 = *pLocal4;
        if (!STATES_CheckState(pArg1, nLocal6))
            continue;
        D2StatListStrc* pLocal7 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nLocal6);
        if (pLocal7)
        {
            sub_00000001409160B0(pArg1, pLocal7);
            sub_00000001409147C0(nLocal1, pLocal7);
        }
        STATES_ToggleState(pArg1, nLocal6, 0);
    }
    return 1;
}
