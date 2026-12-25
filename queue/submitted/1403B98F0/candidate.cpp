// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001403BB7C0_State
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1577];
    int n1580;                              // 0x1580
};

sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0
void sub_00000001403C2AB0(void*);   // 0x00000001403C2AB0

// 0x00000001403B98F0
void sub_00000001403B98F0(void* pArg1)
{
    sub_00000001403BB7C0_State* pLocal1 = sub_00000001403C13A0();
    sub_00000001403C2AB0(&pLocal1->n08);
    pLocal1->n1580 = 0;
}
