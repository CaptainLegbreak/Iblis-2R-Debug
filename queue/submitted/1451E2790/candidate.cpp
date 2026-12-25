// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001403C2E40();   // 0x00000001403C2E40
int sub_00000001403E56D0(void*);   // 0x00000001403E56D0

// 0x00000001451E2790
bool sub_00000001451E2790(void** pArg1, void** pArg2)
{
    return (*pArg1 && sub_00000001403E56D0(*pArg1) != sub_00000001403C2E40() ? 0 : 1) == (*pArg2 && sub_00000001403E56D0(*pArg2) != sub_00000001403C2E40() ? 0 : 1);
}
