// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444763F0;
struct Object_1444763F0_1;
struct Object_1444763F0_1
{
    char _unk0x00[0x120];
    long long n120;                         // 0x120
    void* p128;                             // 0x128
    void* p130;                             // 0x130
};
struct Object_1444763F0
{
    char _unk0x00[0x20];
    long long n20;                          // 0x20
    char _unk0x28[0x38];
    long long n60;                          // 0x60
    long long n68;                          // 0x68
    long long n70;                          // 0x70
};

// 0x00000001444763F0
void sub_00000001444763F0(Object_1444763F0_1* pArg1, Object_1444763F0* pArg2)
{
    long long nLocal1 = pArg2->n20;
    long long nLocal2 = pArg2->n60;
    long long nLocal3 = pArg2->n68;
    long long nLocal4 = pArg2->n70;
    pArg1->n120 = nLocal2 * nLocal1 / 1000;
    pArg1->p128 = nLocal3 == 0 ? (void*)(nLocal1 / 8) : (void*)(nLocal3 * nLocal1 / 1000);
    pArg1->p130 = nLocal4 == 0 ? (void*)(nLocal1 / 8) : (void*)(nLocal4 * nLocal1 / 1000);
}
