// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403779B0;
struct Object_1403779B0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140352C60(void*);   // 0x0000000140352C60
void* sub_0000000140381610(void*);   // 0x0000000140381610

// 0x00000001403779B0
void* sub_00000001403779B0(Object_1403779B0* pArg1, void* pArg2, void* pArg3)
{
    Object_1403779B0* pLocal1 = pArg1;
    int nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = sub_0000000140352C60(pArg2);
    sub_00000001403353E0(pLocal1, (void const*)pLocal4, (unsigned long long)pLocal3);
    void* pLocal5 = &pArg1->n28;
    D2Value1414FAA90Strc(pLocal5, sub_0000000140381610(pArg3));
    return pArg1;
}
