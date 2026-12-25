// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415993A0;
struct Object_1415993A0_1;
struct Object_1415993A0_2;
struct Object_1415993A0_2
{
    Object_1415993A0_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_1415993A0_1
{
    char _unk0x00[0x20];
};
struct Object_1415993A0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void sub_000000014073A420(void*, void*, unsigned char);   // 0x000000014073A420
void* sub_00000001415970F0(void*, void*, void*);   // 0x00000001415970F0

// 0x00000001415993A0
void* sub_00000001415993A0(Object_1415993A0_2* pArg1, Object_1415993A0* pArg2)
{
    Object_1415993A0* pLocal1 = pArg2;
    void* pLocal2 = sub_00000001415970F0(&pLocal1->n20, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_000000014073A420(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
