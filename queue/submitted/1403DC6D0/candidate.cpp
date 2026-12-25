// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001403DED60(void*);   // 0x00000001403DED60

// 0x00000001403DC6D0
void sub_00000001403DC6D0(unsigned char* pArg1)
{
    if (*pArg1 != 0)
        return;
    *pArg1 = 1;
    sub_00000001403DED60(pArg1);
}
