// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001403BB7C0_State
{
    char _unk0x00[0xBC];
    int nBC;                                // 0xBC
};

int sub_00000001403B9750();   // 0x00000001403B9750
void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0

// 0x00000001403B97D0
int sub_00000001403B97D0()
{
    sub_00000001403BB7C0_State* pLocal1 = sub_00000001403C13A0();
    int nLocal2 = pLocal1->nBC - sub_00000001403B9750();
    int nLocal3 = 0;
    return *(int*)sub_00000001403BE2E0(&nLocal2, &nLocal3);
}
