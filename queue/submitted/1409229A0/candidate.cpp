// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409229A0;
struct Object_1409229A0_1;
struct Object_1409229A0_2;
struct Object_1409229A0_2
{
    Object_1409229A0_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_1409229A0_1
{
    char _unk0x00[0xA0];
};
struct Object_1409229A0
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

void sub_000000014091CBF0(void*, void*, unsigned char);   // 0x000000014091CBF0
void* sub_000000014091D9E0(void*, void*, void*);   // 0x000000014091D9E0

// 0x00000001409229A0
void* sub_00000001409229A0(Object_1409229A0_2* pArg1, Object_1409229A0* pArg2)
{
    Object_1409229A0* pLocal1 = pArg2;
    void* pLocal2 = sub_000000014091D9E0(&pLocal1->nA0, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_000000014091CBF0(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
