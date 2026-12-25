// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140916FF0;
struct Object_140916FF0
{
    unsigned char n00;                      // 0x00
};

int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
void* sub_000000014091D2F0(void*, void*);   // 0x000000014091D2F0
void* sub_000000014091D750(void*, void*, void*, unsigned char);   // 0x000000014091D750
void* sub_00000001409226C0(void*);   // 0x00000001409226C0
void* sub_0000000140922970(void*);   // 0x0000000140922970

// 0x0000000140916FF0
int sub_0000000140916FF0(void* pArg1, int nArg2)
{
    Object_140916FF0 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000140922970(pArg1);
    void* pLocal5 = sub_00000001409226C0(pArg1);
    int* pLocal6 = (int*)sub_000000014091D750(pLocal5, pLocal4, &nArg2, nLocal3);
    if ((void*)pLocal6 == (void*)sub_0000000140922970(pArg1) || *pLocal6 != nArg2)
        return -1;
    return sub_0000000140340BA0(sub_000000014091D2F0(sub_00000001409226C0(pArg1), pLocal6));
}
