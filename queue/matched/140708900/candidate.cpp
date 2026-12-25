// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

bool sub_0000000140369580();   // 0x0000000140369580
int sub_0000000140707790(void*);   // 0x0000000140707790
// iblis: differs this caller does not show the class behind the pointer
UNIT* Weapon(UNIT*);   // 0x00000001409FD420
// iblis: differs its result is read at the size this caller uses
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int COMPOSITIsRangedAttack(void*);   // 0x0000000140AEF070
void sub_0000000140BC6980(void*);   // 0x0000000140BC6980
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140708900
int sub_0000000140708900(UNIT* pArg1, int nArg2, int nArg3)
{
    if (COMPOSITIsRangedAttack(pArg1))
    {
        if (!sub_0000000140707790(pArg1))
            return 0;
    }
    else
    {
        UNIT* pLocal1 = Weapon(pArg1);
        if (pLocal1 && ITEMSIsA(pLocal1, 38))
            return 0;
    }
    if (sub_0000000140369580())
        sub_0000000140BC6980(pArg1);
    return 1;
}
