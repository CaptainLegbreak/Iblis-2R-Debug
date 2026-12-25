// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140356B70(void*);   // 0x0000000140356B70
void* sub_00000001403E76A0(void*, void*);   // 0x00000001403E76A0
// iblis: differs this caller does not show the class behind the pointer
void DebugTrace(char const*, ...);   // 0x0000000141962F20
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001403895F0
void* sub_00000001403895F0(int* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143701630() - *pArg1;
    int nLocal2 = sub_0000000143701630();
    DebugTrace((char const*)"[D2CLIENT]  Finish entering at %u.  Elapsed: %u\n", nLocal2, nLocal1);
    sub_00000001403E76A0(pArg3, pArg2);
    sub_0000000140356B70(pArg3);
    return pArg2;
}
