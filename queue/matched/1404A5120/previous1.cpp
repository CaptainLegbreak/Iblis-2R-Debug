// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_000000014049F2D0(void*);   // 0x000000014049F2D0
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014049F3C0(void*);   // 0x000000014049F3C0
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014049F4B0(void*);   // 0x000000014049F4B0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001404A04A0(int);   // 0x00000001404A04A0

// 0x00000001404A5120
int sub_00000001404A5120(int nArg1, int nArg2)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (!sub_00000001404A04A0(sub_000000014049F2D0(pLocal1)))
        return 0;
    int nLocal2 = sub_000000014049F3C0(pLocal1);
    int nLocal3 = sub_000000014049F4B0(pLocal1);
    if (nLocal2 == nArg1 && nLocal3 == nArg2)
        return 1;
    return 0;
}
