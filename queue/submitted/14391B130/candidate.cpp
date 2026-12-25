// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14391B130;
struct Object_14391B130
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void* sub_000000014391CFA0(void*);   // 0x000000014391CFA0
void* sub_00000001439202B0(void*, void*);   // 0x00000001439202B0

// 0x000000014391B130
void sub_000000014391B130(Object_14391B130* pArg1, long long nArg2)
{
    Object_14391B130* pLocal1 = pArg1;
    void*** pLocal2 = (void***)(&pLocal1->n08);
    void*** pLocal3 = (void***)(&pLocal1->n10);
    void** pLocal4 = (void**)(&pLocal1->n18);
    void** pLocal5 = (void**)sub_00000001439202B0(sub_000000014391CFA0(pArg1), (void*)nArg2);
    *pLocal2 = pLocal5;
    *pLocal3 = pLocal5;
    *pLocal4 = &pLocal5[nArg2];
}
