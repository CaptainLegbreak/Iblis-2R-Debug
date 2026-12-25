// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403A13D0(int);   // 0x00000001403A13D0
void* sub_00000001403A1430(void*, int, int, int);   // 0x00000001403A1430
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014039C750
void* sub_000000014039C750(int nArg1, int nArg2)
{
    int nLocal1 = nArg1 & 0x7F;
    void* pLocal2 = sub_00000001403A13D0(nArg2);
    void* pLocal3 = sub_00000001403A1430(pLocal2, nLocal1, nArg1, nArg2);
    return pLocal3;
}
