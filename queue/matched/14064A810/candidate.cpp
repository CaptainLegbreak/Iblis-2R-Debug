// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_00000001403A0330(void*, int);   // 0x00000001403A0330
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720

// 0x000000014064A810
void sub_000000014064A810(int nArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNIT* pLocal1 = pArg2;
    switch (nArg1)
    {
    case 2:
        sub_00000001403A0330(pLocal1, nArg4);
        sub_00000001409F4720(pLocal1, nArg3);
    }
}
