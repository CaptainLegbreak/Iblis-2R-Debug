// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001436ED300(void*, unsigned char);   // 0x00000001436ED300
void* sub_00000001436F0730();   // 0x00000001436F0730
// iblis: differs the result is used here

// 0x0000000140446BF0
void sub_0000000140446BF0(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001436F0730();
    sub_00000001436ED300(pLocal1, nArg2 != 0 ? true : false);
}
