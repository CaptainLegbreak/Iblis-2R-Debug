// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_000000014061A220(void*, int, int, int, int, int, int, int, int, int);   // 0x000000014061A220
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
void* sub_0000000140704FD0(UNIT*, int, int, int, int);   // 0x0000000140704FD0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
UNIT* Weapon(UNIT*);   // 0x00000001409FD420
// iblis: differs its result is read at the size this caller uses
int ITEMSGetType(void*);   // 0x0000000140A42620
int ITEMS_GetMissileType(UNIT*);   // 0x0000000140A43BA0

// 0x0000000140708BC0
int sub_0000000140708BC0(UNIT* pArg1, int nArg2, int nArg3)
{
    UNITS_SetUnitFlag40(pArg1, 1);
    UNIT* pLocal1 = Weapon(pArg1);
    if (!pLocal1)
        return 0;
    int nLocal2 = ITEMS_GetMissileType(pLocal1);
    if (ITEMSGetType(pLocal1) == 38)
    {
        int nLocal3;
        int nLocal4;
        sub_0000000140704960(pArg1, &nLocal3, &nLocal4);
        int nLocal5 = GetUnitCastId(pArg1);
        int nLocal6 = nLocal4;
        int nLocal7 = nLocal3;
        sub_000000014061A220(pArg1, nLocal2, 0, 0, nLocal7, nLocal6, nArg2, 1, nLocal5, 0);
    }
    else
        sub_0000000140704FD0(pArg1, nLocal2, nArg2, 1, GetUnitCastId(pArg1));
    return 1;
}
