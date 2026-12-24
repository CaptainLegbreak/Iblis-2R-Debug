// Starting point from Iblis-2R, Release 0x140D7FB10 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Machine_140D7FB10
{
    int* pState;                            // 0x00
};

int sub_0000000140D7FE10(Machine_140D7FB10* pMachine);
int sub_0000000140D80010(Machine_140D7FB10* pMachine);

// Runs the machine's first two steps until it reaches a final state: 1 for states 2, 3, 4 and 7, 0 for a failed
// step or any other state.
// 0x00000001441C5210
int sub_00000001441C5210(Machine_140D7FB10* pMachine)
{
    for (;;)
    {
        int nResult;
        switch (*pMachine->pState)
        {
        case 0:
            nResult = sub_0000000140D7FE10(pMachine);
            break;
        case 1:
            nResult = sub_0000000140D80010(pMachine);
            break;
        case 2:
        case 3:
        case 4:
        case 7:
            return 1;
        default:
            return 0;
        }
        if (!nResult)
            return 0;
    }
}
