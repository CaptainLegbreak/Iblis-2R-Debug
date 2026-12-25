// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C78BD0;
struct Object_143C78BD0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403FA920(void*);   // 0x00000001403FA920

// 0x0000000143C78BD0
void* sub_0000000143C78BD0(Object_143C78BD0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n28)
    {
        Object_143C78BD0* pLocal1 = pArg1;
        D2Value1414FAA90Strc(pArg2, pLocal1);
        return pArg2;
    }
    int nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = sub_00000001403FA920(pArg3);
    sub_00000001403353E0(pArg2, (void const*)pLocal4, (unsigned long long)pLocal3);
    return pArg2;
}
