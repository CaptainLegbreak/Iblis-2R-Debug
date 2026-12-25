// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001429A1CE0(void*);   // 0x00000001429A1CE0
void sub_00000001429A2070(void*, void*, int);   // 0x00000001429A2070
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001429954C0
void sub_00000001429954C0(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_00000001429A1CE0(pArg1);
    if (pLocal1)
        sub_00000001429A2070(pLocal1, pArg2, nArg3);
}
