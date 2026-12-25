// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
void* sub_0000000140704FD0(UNIT*, int, int, int, int);   // 0x0000000140704FD0
void sub_0000000140717C60(void*, void*);   // 0x0000000140717C60
int sub_00000001409D9CC0(void*, void*);   // 0x00000001409D9CC0
// iblis: differs this caller does not show the class behind the pointer
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int COMPOSITIsRangedAttack(void*);   // 0x0000000140AEF070

// 0x0000000140708B10
int sub_0000000140708B10(UNIT* pArg1, int nArg2, int nArg3)
{
    UNITS_SetUnitFlag40(pArg1, 1);
    if (COMPOSITIsRangedAttack(pArg1))
    {
        int nLocal1 = sub_00000001409D9CC0(pArg1, &nArg3);
        if (nLocal1 != -1)
        {
            int nLocal2 = GetUnitCastId(pArg1);
            int nLocal3 = nArg3;
            sub_0000000140704FD0(pArg1, nLocal1, nArg2, nLocal3, nLocal2);
        }
    }
    else
        sub_0000000140717C60(pArg1, UnitGetEnemy(pArg1));
    return 1;
}
