// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001403BB7C0_State
{
    char _unk0x00[0x1580];
    int n1580;                              // 0x1580
};

void sub_00000001403B9970(int);   // 0x00000001403B9970
sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0

// 0x00000001403B9A40
void sub_00000001403B9A40(int nArg1)
{
    sub_00000001403BB7C0_State* pLocal1 = sub_00000001403C13A0();
    int nLocal2 = pLocal1->n1580 + nArg1;
    sub_00000001403B9970(nLocal2);
}
