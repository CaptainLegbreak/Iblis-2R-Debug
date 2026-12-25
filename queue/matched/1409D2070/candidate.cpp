// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct UNIT;
struct D2DataTablesStrc
{
    char _unk0x00[0x2C8];
    int* ap2C8[1];                          // 0x2C8
};

int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void* sub_0000000140913DE0(UNIT*);   // 0x0000000140913DE0
void* sub_0000000140913EA0(UNIT*);   // 0x0000000140913EA0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0

// 0x00000001409D2070
void sub_00000001409D2070(UNIT* pArg1, int nArg2)
{
    int* pLocal1 = (int*)sub_0000000140913EA0(pArg1);
    int* pLocal2 = (int*)sub_0000000140913DE0(pArg1);
    if (!pLocal1 || !pLocal2)
        return;
    D2DataTablesStrc* pLocal3 = (D2DataTablesStrc*)DATATBLS_GetDataTables(UnitGetGameVersion((UNIT const*)pArg1));
    int nLocal4 = (DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)pArg1)) + 31) / 32;
    if (nArg2 != 0)
    {
        for (int nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
        {
            pLocal1[nLocal5] |= pLocal2[nLocal5] & ~pLocal3->ap2C8[16][nLocal5];
            pLocal2[nLocal5] &= pLocal3->ap2C8[16][nLocal5];
        }
    }
    else if (!UnitGetType(pArg1))
    {
        for (int nLocal6 = 0; nLocal6 < nLocal4; ++nLocal6)
        {
            pLocal1[nLocal6] |= pLocal2[nLocal6] & ~pLocal3->ap2C8[14][nLocal6];
            pLocal2[nLocal6] &= pLocal3->ap2C8[14][nLocal6];
        }
    }
    else
    {
        for (int nLocal7 = 0; nLocal7 < nLocal4; ++nLocal7)
        {
            pLocal1[nLocal7] |= pLocal2[nLocal7] & ~pLocal3->ap2C8[15][nLocal7];
            pLocal2[nLocal7] &= pLocal3->ap2C8[15][nLocal7];
        }
    }
    sub_0000000140A81DE0(pArg1);
}
