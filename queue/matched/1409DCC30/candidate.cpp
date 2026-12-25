// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001409DCB60(void*, int);   // 0x00000001409DCB60
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409DCC30
bool sub_00000001409DCC30(void* pArg1)
{
    int nLocal1 = sub_00000001409DCB60(pArg1, 0);
    int nLocal2 = sub_00000001409DCB60(pArg1, nLocal1);
    return nLocal1 != nLocal2;
}
