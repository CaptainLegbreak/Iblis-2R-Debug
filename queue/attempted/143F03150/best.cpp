// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F03150;
struct Object_143F03150
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_0000000140381640(void*);   // 0x0000000140381640
void* sub_0000000140441E40(void*);   // 0x0000000140441E40

// 0x0000000143F03150
void* sub_0000000143F03150(Object_143F03150* pArg1, void* pArg2, void* pArg3)
{
    Object_143F03150* pLocal1 = pArg1;
    int nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = sub_0000000140381640(pArg2);
    sub_00000001403353E0(pLocal1, (void const*)pLocal4, (unsigned long long)pLocal3);
    pArg1->p28 = *(void**)sub_0000000140441E40(pArg3);
    return pArg1;
}
