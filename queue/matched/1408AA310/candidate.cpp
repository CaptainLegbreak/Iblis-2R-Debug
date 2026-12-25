// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_000000014039A770(void*);   // 0x000000014039A770
// iblis: differs this caller does not show the class behind the pointer
void D2Common_10235_PATH_UpdateRiderPath(UNIT*, UNIT*);   // 0x0000000140A65970

// 0x00000001408AA310
int sub_00000001408AA310(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal1)
        return 0;
    D2Common_10235_PATH_UpdateRiderPath(pArg1, pLocal1);
    return 1;
}
