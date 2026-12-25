// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2HoverTextStrc;
struct D2PlayerDataStrc;
struct UNIT;
struct UNIT
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
};

void sub_00000001404AD310(void*, void*);   // 0x00000001404AD310
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
D2HoverTextStrc* UNITS_GetHoverText(UNIT*);   // 0x00000001409F3BB0
void sub_00000001409FC380(void*);   // 0x00000001409FC380
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140A09B20(void*);   // 0x0000000140A09B20
void sub_0000000140B19370(void*);   // 0x0000000140B19370
void sub_0000000140BE32A0(void*, void*);   // 0x0000000140BE32A0
void sub_0000000140BE3330(void*, void*);   // 0x0000000140BE3330
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140BE3420(void*, void*);   // 0x0000000140BE3420
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140C22C80(void*, void*);   // 0x0000000140C22C80
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140C94DF0(void*, void*);   // 0x0000000140C94DF0
void sub_0000000140C9CED0(void*, UNIT*);   // 0x0000000140C9CED0
void sub_0000000140D76980(void*, void*);   // 0x0000000140D76980
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140D86CF0(void*, void*);   // 0x0000000140D86CF0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140D88A10(void*, void*);   // 0x0000000140D88A10
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140DD97C0(void*, void*);   // 0x0000000140DD97C0

// 0x0000000140BE1610
void sub_0000000140BE1610(void* pArg1, UNIT* pArg2)
{
    sub_0000000140D76980(pArg1, pArg2);
    sub_0000000140D86CF0(pArg1, pArg2);
    sub_0000000140D88A10(pArg1, pArg2);
    sub_0000000140C22C80(pArg1, pArg2);
    sub_0000000140BE3330(pArg1, pArg2);
    sub_0000000140BE3420(pArg1, pArg2);
    sub_0000000140C9CED0(pArg1, pArg2);
    void* pLocal1 = &pArg2->n90;
    sub_00000001404AD310(pLocal1, nullptr);
    sub_0000000140DD97C0(pArg1, sub_0000000140A09B20(&UnitGetPlayerInfo(pArg2)->n108));
    sub_0000000140BE32A0(pArg1, pArg2);
    sub_00000001409FC380(pArg2);
    D2HoverTextStrc* pLocal2 = UNITS_GetHoverText(pArg2);
    if (pLocal2)
        sub_0000000140B19370(pLocal2);
    sub_0000000140C94DF0(pArg1, pArg2);
}
