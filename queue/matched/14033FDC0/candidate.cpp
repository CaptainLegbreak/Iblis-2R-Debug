// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033FDC0;
struct Object_14033FDC0_1;
struct Object_14033FDC0_1
{
    char _unk0x00[0x1028];
};
struct Object_14033FDC0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    Object_14033FDC0_1* p18;                // 0x18
    void* p20;                              // 0x20
};

void* sub_000000014033E4A0(void*, void*, int);   // 0x000000014033E4A0
void* sub_000000014033EA30(void*, int);   // 0x000000014033EA30

// 0x000000014033FDC0
void* sub_000000014033FDC0(Object_14033FDC0* pArg1)
{
    void* pLocal1 = &pArg1->n10;
    if (sub_000000014033EA30(pLocal1, 0) >= pArg1->p20)
        return nullptr;
    void* pLocal2 = &pArg1->n10;
    void* pLocal3 = sub_000000014033E4A0(pLocal2, (void*)1, 0);
    return pLocal3 < pArg1->p20 ? &pArg1->p18[(long long)pLocal3] : nullptr;
}
