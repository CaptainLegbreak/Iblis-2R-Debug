// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430055F0;
struct Object_1430055F0_1;
struct Object_1430055F0_2;
struct Object_1430055F0_2
{
    Object_1430055F0_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_1430055F0_1
{
    char _unk0x00[0xC8];
};
struct Object_1430055F0
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};

void sub_0000000142BFBA40(void*, void*, unsigned char);   // 0x0000000142BFBA40
void* sub_0000000143003790(void*, void*, void*);   // 0x0000000143003790

// 0x00000001430055F0
void* sub_00000001430055F0(Object_1430055F0_2* pArg1, Object_1430055F0* pArg2)
{
    Object_1430055F0* pLocal1 = pArg2;
    void* pLocal2 = sub_0000000143003790(&pLocal1->nC8, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_0000000142BFBA40(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
