// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C88360;
struct Object_143C88360_1;
struct Object_143C88360_2;
struct Object_143C88360_2
{
    Object_143C88360_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_143C88360_1
{
    char _unk0x00[0x58];
};
struct Object_143C88360
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void sub_0000000143C75D10(void*, void*, unsigned char);   // 0x0000000143C75D10
void* sub_0000000143C78680(void*, void*, void*);   // 0x0000000143C78680

// 0x0000000143C88360
void* sub_0000000143C88360(Object_143C88360_2* pArg1, Object_143C88360* pArg2)
{
    Object_143C88360* pLocal1 = pArg2;
    void* pLocal2 = sub_0000000143C78680(&pLocal1->n58, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_0000000143C75D10(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
