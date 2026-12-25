// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* RosterGetField40(void*);   // 0x000000014050C0A0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140C083A0(void*, void*);   // 0x0000000140C083A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140C04FF0
bool sub_0000000140C04FF0(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140C083A0(RosterGetField40(pArg1), pArg2);
    return nLocal1 >= 0 && nLocal1 < 8;
}
