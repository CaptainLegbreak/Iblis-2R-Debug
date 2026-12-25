// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001429B41C0(void*, void*, void*);   // 0x00000001429B41C0
void* sub_00000001429B4480(void*, void*);   // 0x00000001429B4480
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001429B4600(void*, void*, void*);   // 0x00000001429B4600
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001429A1E50
void* sub_00000001429A1E50(void** pArg1, void* pArg2)
{
    void* pLocal1;
    sub_00000001429B4480(&pLocal1, pArg2);
    void* pLocal2;
    sub_00000001429B4600(&pLocal2, pArg2, &pLocal1);
    void* pLocal3;
    sub_00000001429B41C0(&pLocal3, pArg2, pLocal2);
    *pArg1 = pLocal3;
    return pArg1;
}
