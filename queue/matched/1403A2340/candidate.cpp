// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgActStrc;
struct D2UnitStrc;

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
void UNITROOM_RemoveUnitFromRoom(D2UnitStrc*);   // 0x0000000140A81840

// 0x00000001403A2340
void sub_00000001403A2340(D2UnitStrc* pArg1)
{
    if (gpGlobal_007A0634)
        UNITROOM_RemoveUnitFromRoom(pArg1);
}
