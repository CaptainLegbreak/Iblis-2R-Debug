// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406B2710;
struct Object_1406B2710_1;
struct Object_1406B2710_2;
struct Object_1406B2710_2
{
    Object_1406B2710_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_1406B2710_1
{
    char _unk0x00[0x14];
};
struct Object_1406B2710
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};

void sub_00000001406ACA60(void*, void*, unsigned char);   // 0x00000001406ACA60
void* sub_00000001406ADF40(void*, void*, void*);   // 0x00000001406ADF40

// 0x00000001406B2710
void* sub_00000001406B2710(Object_1406B2710_2* pArg1, Object_1406B2710* pArg2)
{
    Object_1406B2710* pLocal1 = pArg2;
    void* pLocal2 = sub_00000001406ADF40(&pLocal1->n14, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_00000001406ACA60(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
