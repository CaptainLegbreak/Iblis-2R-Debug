// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001410E1350(void*, void*);   // 0x00000001410E1350
bool sub_00000001415493D0(void*, int);   // 0x00000001415493D0
bool sub_0000000142EC66D0(void*);   // 0x0000000142EC66D0
bool sub_0000000142EC6B10(void*);   // 0x0000000142EC6B10

// 0x0000000142EC8F00
bool sub_0000000142EC8F00(void** pArg1, int nArg2)
{
    bool bLocal1 = sub_0000000142EC66D0(pArg1);
    bool bLocal2 = sub_0000000142EC6B10(pArg1);
    sub_00000001410E1350(&bLocal2, &bLocal1);
    void* pLocal3 = *pArg1;
    return sub_00000001415493D0(pLocal3, nArg2);
}
