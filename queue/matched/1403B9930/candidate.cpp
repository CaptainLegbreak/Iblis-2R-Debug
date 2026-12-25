// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001403BB7C0_State
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0xCC];
    unsigned char nF0;                      // 0xF0
};

void sub_00000001403C11C0(void*);   // 0x00000001403C11C0
sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0

// 0x00000001403B9930
void sub_00000001403B9930()
{
    sub_00000001403BB7C0_State* pLocal1 = sub_00000001403C13A0();
    sub_00000001403C11C0(&pLocal1->nF0);
    pLocal1->n20 = -1;
}
