// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BAA50;
struct Object_1419BAA50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void* sub_000000014088A2B0(void*, void*);   // 0x000000014088A2B0
void* sub_00000001419BED30(void*);   // 0x00000001419BED30

// 0x00000001419BAA50
void sub_00000001419BAA50(Object_1419BAA50* pArg1, long long nArg2)
{
    Object_1419BAA50* pLocal1 = pArg1;
    long long* pLocal2 = (long long*)(&pLocal1->n08);
    long long* pLocal3 = (long long*)(&pLocal1->n10);
    long long* pLocal4 = (long long*)(&pLocal1->n18);
    void* pLocal5 = sub_00000001419BED30(pArg1);
    long long nLocal6 = (long long)sub_000000014088A2B0(pLocal5, (void*)nArg2);
    *pLocal2 = nLocal6;
    *pLocal3 = nLocal6;
    *pLocal4 = nLocal6 + nArg2;
}
