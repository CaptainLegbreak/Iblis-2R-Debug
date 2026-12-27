// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000143522F30(void*, void*, void*, void*);   // 0x0000000143522F30
void sub_00000001435240A0(void*, void*, void*, void*, void*);   // 0x00000001435240A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143527040(void*, void*);   // 0x0000000143527040
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001435273B0(void*, unsigned int);   // 0x00000001435273B0

// 0x00000001435230F0
void sub_00000001435230F0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    int nLocal1 = 0;
    void* pLocal2 = sub_0000000143527040(pArg5, &nLocal1);
    sub_0000000143522F30(pLocal2, pArg2, pArg3, pArg5);
    sub_00000001435240A0(pLocal2, pArg1, pLocal2, pArg4, pArg5);
    sub_00000001435273B0(pArg5, nLocal1);
}
