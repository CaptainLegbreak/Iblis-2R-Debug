// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D57BA0;
struct Object_143D57BA0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_0000000140338E30(void*);   // 0x0000000140338E30
void* sub_000000014055BC00(void*);   // 0x000000014055BC00

// 0x0000000143D57BA0
void* sub_0000000143D57BA0(Object_143D57BA0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = *(int*)sub_000000014055BC00(pArg2);
    void* pLocal1 = &pArg1->n08;
    int nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = sub_0000000140338E30(pArg3);
    sub_00000001403353E0(pLocal1, (void const*)pLocal4, (unsigned long long)pLocal3);
    return pArg1;
}
