// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_0000000140536350();   // 0x0000000140536350
void* sub_000000014088DBF0(void*);   // 0x000000014088DBF0
// iblis: differs this caller does not show the class behind the pointer
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001408BD840
bool sub_00000001408BD840(void* pArg1)
{
    bool bLocal1 = true;
    void* pLocal2 = sub_0000000140536350();
    UNIT* pLocal3 = (UNIT*)sub_000000014088DBF0(pArg1);
    if (pLocal3 && UnitGetType(pLocal3) == 1 && pLocal2)
        bLocal1 = false;
    return bLocal1;
}
