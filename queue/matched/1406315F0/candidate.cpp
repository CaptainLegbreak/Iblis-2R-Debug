// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void sub_000000014061C6E0(void*, float);   // 0x000000014061C6E0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140631590(void*);   // 0x0000000140631590
void D2Common_10235_PATH_UpdateRiderPath(UNIT*, UNIT*);   // 0x0000000140A65970
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910

// 0x00000001406315F0
void sub_00000001406315F0(UNIT* pArg1, float fArg2)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000140631590(pArg1);
    if (pLocal1)
        D2Common_10235_PATH_UpdateRiderPath(pArg1, pLocal1);
    sub_0000000140AF0910(pArg1);
    sub_000000014061C6E0(pArg1, fArg2);
}
