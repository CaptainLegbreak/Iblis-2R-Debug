// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001405727E0(void*, void*);   // 0x00000001405727E0
void* sub_00000001405776C0(void*, void*);   // 0x00000001405776C0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014056FEA0
bool sub_000000014056FEA0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    void* pLocal2 = sub_00000001405776C0(pArg1, &pLocal1);
    void* pLocal3;
    void* pLocal4 = sub_00000001405776C0(pArg2, &pLocal3);
    return sub_00000001405727E0(pLocal2, pLocal4);
}
