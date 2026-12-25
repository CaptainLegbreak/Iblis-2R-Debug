// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_00000001403A0330(void*, int);   // 0x00000001403A0330
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
void sub_0000000140717C10(void*);   // 0x0000000140717C10
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490

// 0x000000014049DDE0
int sub_000000014049DDE0(UNIT* pArg1, int nArg2)
{
    sub_0000000140717C10(pArg1);
    UNITS_SetUnitFlag40(pArg1, 0);
    if (sub_00000001403A0330(pArg1, nArg2))
    {
        sub_000000014053CA60(pArg1, 0);
        return 1;
    }
    return 0;
}
