// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2QuestObjectArgStrc;
struct UNIT;
struct D2QuestObjectArgStrc
{
    char _unk0x00[0x8];
    UNIT* hObject;                      // 0x08
};

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_0000000140EA3DD0(void*);   // 0x0000000140EA3DD0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F316B0
int sub_0000000140F316B0(D2QuestObjectArgStrc* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->hObject) != 2)
        return 0;
    sub_0000000140EA3DD0(pArg1);
    return 1;
}
