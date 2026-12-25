// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_000000014061A220(void*, int, int, int, int, int, int, int, int, int);   // 0x000000014061A220
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void* sub_0000000140704FD0(UNIT*, int, int, int, int);   // 0x0000000140704FD0
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_00000001409F5510(void*);   // 0x00000001409F5510
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
UNIT* Weapon(UNIT*);   // 0x00000001409FD420
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A42290(void*);   // 0x0000000140A42290
int ITEMS_GetMissileType(UNIT*);   // 0x0000000140A43BA0

// 0x000000014072EDD0
int sub_000000014072EDD0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    UNIT* pLocal2 = Weapon(pArg1);
    if (!pLocal2)
        return 0;
    sub_0000000140A42290(pLocal2);
    int nLocal3 = sub_00000001409F5510(pArg1);
    if (nLocal3 >= 9)
        UNITS_SetUnitFlag40(pArg1, 1);
    if (!sub_0000000140A42290(pLocal2) && sub_0000000140912590(pLocal2, 125, 0))
        return 0;
    int nLocal4 = ITEMS_GetMissileType(pLocal2);
    if (nLocal4 <= 0 || nLocal4 >= DataTablesGetNumMissileStats(nLocal1))
        return 0;
    if (ITEMSIsA(pLocal2, 38))
    {
        if (!sub_000000014061A220(pArg1, nLocal4, 0, 0, 0, 0, nArg2, nArg3, GetUnitCastId(pArg1), 0))
            return 0;
    }
    else
        sub_0000000140704FD0(pArg1, nLocal4, nArg2, nArg3, GetUnitCastId(pArg1));
    return 1;
}
