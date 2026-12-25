// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406684D0;
struct Object_1406684D0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_0000000140671AD0(void*);   // 0x0000000140671AD0

// 0x00000001406684D0
void* sub_00000001406684D0(Object_1406684D0* pArg1, void* pArg2, void* pArg3)
{
    Object_1406684D0* pLocal1 = pArg1;
    unsigned char nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = sub_0000000140671AD0(pArg2);
    sub_00000001403353E0(pLocal1, (void const*)pLocal4, (unsigned long long)pLocal3);
    void* pLocal5 = &pArg1->n28;
    unsigned char nLocal6;
    void* pLocal7 = sub_0000000140335370(&nLocal6);
    void* pLocal8 = *(void**)sub_0000000140472B30(pArg3);
    sub_00000001403353E0(pLocal5, (void const*)pLocal8, (unsigned long long)pLocal7);
    return pArg1;
}
