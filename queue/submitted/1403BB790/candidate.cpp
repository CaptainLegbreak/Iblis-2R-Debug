// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001403BB7C0_State
{
    char _unk0x00[0x1585];
    unsigned char bFlag0x1585;              // 0x1585
};

sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0

// 0x00000001403BB790
bool sub_00000001403BB790(void* pArg1)
{
    sub_00000001403C13A0()->bFlag0x1585 = 0;
    return false;
}
