// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_00000001409D3170(void*, int);   // 0x00000001409D3170
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001409D4660(void*);   // 0x00000001409D4660
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int COMPOSITIsRangedAttack(void*);   // 0x0000000140AEF070

// 0x00000001409D7B90
int sub_00000001409D7B90(UNIT* pArg1, void* pArg2)
{
    int nLocal1 = sub_00000001409D4660(pArg2);
    if (nLocal1 == 3)
    {
        if (COMPOSITIsRangedAttack(pArg1))
            nLocal1 = 2;
        else
            nLocal1 = 1;
        if (!UnitGetType(pArg1) && nLocal1 != 1 && sub_00000001409D3170(pArg1, 39))
            nLocal1 = 1;
    }
    return nLocal1;
}
