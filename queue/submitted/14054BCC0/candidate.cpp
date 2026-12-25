// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14054BCC0;
struct Object_14054BCC0_1;
struct Object_14054BCC0_2;
struct Object_14054BCC0_2
{
    Object_14054BCC0_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_14054BCC0_1
{
    char _unk0x00[0x10];
};
struct Object_14054BCC0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_00000001405471D0(void*, void*, unsigned char);   // 0x00000001405471D0
void* sub_0000000140547D80(void*, void*, void*);   // 0x0000000140547D80

// 0x000000014054BCC0
void* sub_000000014054BCC0(Object_14054BCC0_2* pArg1, Object_14054BCC0* pArg2)
{
    Object_14054BCC0* pLocal1 = pArg2;
    void* pLocal2 = sub_0000000140547D80(&pLocal1->n10, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_00000001405471D0(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
