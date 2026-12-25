// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AAFE40;
struct Object_144AAFE40
{
    char _unk0x00[0x50];
    long long n50;                          // 0x50
    char _unk0x58[0x18];
    void* p70;                              // 0x70
};

void* sub_00000001403C48E0(void*, void*, void*);   // 0x00000001403C48E0

// 0x0000000144AAFE40
void* sub_0000000144AAFE40(void* pArg1, long long nArg2, long long nArg3, Object_144AAFE40* pArg4)
{
    Object_144AAFE40* pLocal1 = pArg4;
    long long nLocal2 = nArg2 * nArg3;
    void* pLocal3 = pLocal1->p70;
    sub_00000001403C48E0(pLocal3, pArg1, (void*)nLocal2);
    pLocal1->n50 += nLocal2;
    return (void*)nLocal2;
}
