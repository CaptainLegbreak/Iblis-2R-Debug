// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C98F60;
struct Object_143C98F60
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x1];
    short n2E;                              // 0x2E
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_0000000143C98960(void*, void*);   // 0x0000000143C98960

// 0x0000000143C98F60
void* sub_0000000143C98F60(Object_143C98F60* pArg1, unsigned char nArg2)
{
    Object_143C98F60* pLocal1 = pArg1;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal2));
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    pArg1->n2E = 0;
    void* pLocal3 = &pArg1->n30;
    unsigned char nLocal4 = 0;
    sub_0000000143C98960(pLocal3, &nLocal4);
    void* pLocal5 = &pArg1->n38;
    unsigned char nLocal6;
    sub_00000001403353E0(pLocal5, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal6));
    pArg1->p60 = nullptr;
    pArg1->p68 = nullptr;
    pArg1->n70 = nArg2;
    return pArg1;
}
