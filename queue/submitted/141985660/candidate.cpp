// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141985660;
struct Object_141985660_1;
struct Object_141985660_1
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    long long n18;                          // 0x18
};
struct Object_141985660
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x11F];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x4F];
    Object_141985660_1 t1B8;                // 0x1B8
};

void sub_0000000141986F70(void*, void*, void*);   // 0x0000000141986F70
void sub_0000000141996510(void*, void*);   // 0x0000000141996510
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650
bool sub_0000000143795470(void*);   // 0x0000000143795470

// 0x0000000141985660
void sub_0000000141985660(Object_141985660* pArg1, Object_141985660_1* pArg2)
{
    pArg1->t1B8 = *pArg2;
    sub_0000000143795470(&pArg1->n00);
    sub_000000014378F650(&pArg1->n168);
    long long nLocal1 = pArg2->n18 - pArg2->n10;
    void* pLocal2 = &pArg1->n48;
    sub_0000000141986F70(pLocal2, (void*)pArg2->n10, (void*)nLocal1);
    void* pLocal3 = &pArg1->n28;
    sub_0000000141996510(pLocal3, (void*)pArg2->n18);
}
