// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001403BB7C0_State
{
    char _unk0x00[0x1585];
    unsigned char bFlag0x1585;              // 0x1585
    unsigned char bFlag0x1586;              // 0x1586
};

sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0

// 0x00000001403B9870
void sub_00000001403B9870()
{
    sub_00000001403BB7C0_State* pLocal1 = sub_00000001403C13A0();
    pLocal1->bFlag0x1585 = 0;
    pLocal1->bFlag0x1586 = 0;
}
