// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140470450;
struct Object_140470450
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_0000000140472B30(void*);   // 0x0000000140472B30

// 0x0000000140470450
void* sub_0000000140470450(Object_140470450* pArg1, void* pArg2, void* pArg3)
{
    Object_140470450* pLocal1 = pArg1;
    unsigned char nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = *(void**)sub_0000000140472B30(pArg2);
    sub_00000001403353E0(pLocal1, (void const*)pLocal4, (unsigned long long)pLocal3);
    void* pLocal5 = &pArg1->n28;
    unsigned char nLocal6;
    void* pLocal7 = sub_0000000140335370(&nLocal6);
    void* pLocal8 = *(void**)sub_0000000140472B30(pArg3);
    sub_00000001403353E0(pLocal5, (void const*)pLocal8, (unsigned long long)pLocal7);
    return pArg1;
}
