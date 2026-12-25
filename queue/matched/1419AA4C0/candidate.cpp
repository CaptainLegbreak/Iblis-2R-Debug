// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419AA4C0;
struct Object_1419AA4C0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_00000001419B11B0(void*);   // 0x00000001419B11B0

// 0x00000001419AA4C0
void* sub_00000001419AA4C0(Object_1419AA4C0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n20;
    int nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = sub_00000001419B11B0(pArg2);
    sub_00000001403353E0(pLocal1, (void const*)pLocal4, (unsigned long long)pLocal3);
    return pArg1;
}
