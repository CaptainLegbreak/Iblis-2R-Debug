// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_000000014039A770(void*);   // 0x000000014039A770
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140619750(void*);   // 0x0000000140619750
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001406198A0(void*, void*, int);   // 0x00000001406198A0
// iblis: differs this caller does not show the class behind the pointer
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void sub_00000001409F9880(void*, float);   // 0x00000001409F9880
// iblis: differs this caller does not show the class behind the pointer
void D2Common_10235_PATH_UpdateRiderPath(UNIT*, UNIT*);   // 0x0000000140A65970

// 0x0000000140623C40
void sub_0000000140623C40(UNIT* pArg1, float fArg2)
{
    UNIT* pLocal1 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal1)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    switch (UnitGetType(pLocal1))
    {
    case 0:
    case 1:
        if (UnitIsDead(pLocal1))
        {
            sub_00000001406198A0(pArg1, nullptr, 0);
            return;
        }
    }
    D2Common_10235_PATH_UpdateRiderPath(pArg1, pLocal1);
    sub_00000001409F9880(pArg1, fArg2);
}
