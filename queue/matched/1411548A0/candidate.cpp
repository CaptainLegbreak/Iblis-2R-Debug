// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140420460;
struct Object_1411548A0;
struct UNIT;
struct Object_1411548A0
{
    char _unk0x00[0x1E];
    short n1E;                              // 0x1E
    char _unk0x20[0x20];
    int n40;                                // 0x40
};
struct D2DataTablesStrc
{
    char _unk0x00[0x4C8];
    unsigned char n4C8;                     // 0x4C8
};

void* sub_0000000140420460(Object_140420460*);   // 0x0000000140420460
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
void* sub_000000014070C780(void*);   // 0x000000014070C780
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int STATES_CheckState(UNIT*, int);   // 0x00000001409D1C80
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int sub_00000001413883A0(int);   // 0x00000001413883A0

// 0x00000001411548A0
int sub_00000001411548A0(UNIT* pArg1, short nArg2)
{
    int nLocal1 = sub_00000001413883A0(0);
    if (!pArg1)
        return nLocal1;
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    D2DataTablesStrc* pLocal3 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nLocal2);
    Object_140420460* pLocal4 = (Object_140420460*)(&pLocal3->n4C8);
    short* pLocal5 = (short*)sub_000000014070C780(pLocal4);
    for (short* pLocal6 = (short*)sub_0000000140420460(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        short nLocal7 = *pLocal5;
        Object_1411548A0* pLocal8 = (Object_1411548A0*)sub_000000014070C680(nLocal2, nLocal7);
        if (!pLocal8)
            continue;
        if (nArg2 && nArg2 != pLocal8->n1E)
            continue;
        if (STATES_CheckState(pArg1, nLocal7))
        {
            int nLocal9;
            if (0 != 1)
            {
                nLocal1 |= pLocal8->n40;
                nLocal9 = nLocal1;
            }
            else
            {
                nLocal1 &= ~pLocal8->n40;
                nLocal9 = nLocal1;
            }
        }
    }
    return nLocal1;
}
