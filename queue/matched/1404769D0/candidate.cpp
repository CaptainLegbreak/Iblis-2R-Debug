// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404769D0;
struct Object_1404769D0_1;
struct Object_1404769D0_1
{
    char _unk0x00[0x108];
};
struct Object_1404769D0
{
    Object_1404769D0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_0000000140471930(void*, void*, void*, unsigned char);   // 0x0000000140471930
void* sub_0000000140474AE0(void*, void*);   // 0x0000000140474AE0
void sub_000000014047CCF0(void*);   // 0x000000014047CCF0

// 0x00000001404769D0
void* sub_00000001404769D0(void* pArg1, Object_1404769D0* pArg2)
{
    sub_0000000140474AE0(pArg1, pArg2);
    sub_000000014047CCF0(pArg1);
    unsigned char nLocal1;
    sub_0000000140471930(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}
