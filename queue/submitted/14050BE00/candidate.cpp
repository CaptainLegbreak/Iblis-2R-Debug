// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Unit_00000001400E7DA0;

int sub_000000014050B4E0(void*);   // 0x000000014050B4E0
// iblis: differs this caller does not show the class behind the pointer
Unit_00000001400E7DA0* FindUnit(int);   // 0x000000014050E180

// 0x000000014050BE00
int sub_000000014050BE00(int nArg1)
{
    Unit_00000001400E7DA0* pLocal1 = FindUnit(nArg1);
    if (pLocal1)
        return !sub_000000014050B4E0(pLocal1) ? 1 : 0;
    return 1;
}
