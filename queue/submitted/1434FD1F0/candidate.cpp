// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001434FCEE0(void*, int);   // 0x00000001434FCEE0
void* sub_00000001434FDF60(void*, void*);   // 0x00000001434FDF60

// 0x00000001434FD1F0
void* sub_00000001434FD1F0(void* pArg1, void* ptr)
{
    void* nextptr = sub_00000001434FDF60(pArg1, ptr);
    void* pLocal2 = ptr;
    void* pLocal3;
    if (pLocal2)
        pLocal3 = sub_00000001434FCEE0(pLocal2, 1);
    else
        pLocal3 = nullptr;
    return nextptr;
}
