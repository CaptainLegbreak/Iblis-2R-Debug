// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2HoverTextStrc;
struct UNIT;
struct sub_00000001409FF2C0_Record;

D2HoverTextStrc* UNITS_GetHoverText(UNIT*);   // 0x00000001409F3BB0
sub_00000001409FF2C0_Record* sub_00000001409FF2C0(UNIT*);   // 0x00000001409FF2C0
void sub_0000000140B19370(void*);   // 0x0000000140B19370
void sub_0000000140C94DF0(void*, void*);   // 0x0000000140C94DF0
void sub_0000000140D93A90(void*, void*);   // 0x0000000140D93A90
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140D8F9B0
void sub_0000000140D8F9B0(void* pArg1, UNIT* pArg2)
{
    D2HoverTextStrc* pLocal1 = UNITS_GetHoverText(pArg2);
    if (pLocal1)
        sub_0000000140B19370(pLocal1);
    sub_0000000140D93A90(pArg1, sub_00000001409FF2C0(pArg2));
    sub_0000000140C94DF0(pArg1, pArg2);
}
