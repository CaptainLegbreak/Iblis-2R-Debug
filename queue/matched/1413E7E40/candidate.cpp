// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413E7E40;
struct Object_1413E7E40_1;
struct Object_1413E7E40_2;
struct Object_1413E7E40_2
{
    Object_1413E7E40_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_1413E7E40_1
{
    char _unk0x00[0x130];
};
struct Object_1413E7E40
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
};

void sub_0000000141086560(void*, void*, unsigned char);   // 0x0000000141086560
void* sub_0000000141266000(void*, void*, void*);   // 0x0000000141266000

// 0x00000001413E7E40
void* sub_00000001413E7E40(Object_1413E7E40_2* pArg1, Object_1413E7E40* pArg2)
{
    Object_1413E7E40* pLocal1 = pArg2;
    void* pLocal2 = sub_0000000141266000(&pLocal1->n130, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_0000000141086560(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
