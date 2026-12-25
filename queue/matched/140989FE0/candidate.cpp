// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140989FE0;
struct Object_140989FE0_1;
struct Object_140989FE0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                      // 0x38
};
struct Object_140989FE0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_00000001403D3AC0(void*, void*);   // 0x00000001403D3AC0
void* sub_0000000140989660(void*, void*);   // 0x0000000140989660

// 0x0000000140989FE0
void* sub_0000000140989FE0(Object_140989FE0* pArg1, Object_140989FE0_1* pArg2)
{
    Object_140989FE0* pLocal1 = pArg1;
    sub_00000001403D3AC0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n38;
    sub_0000000140989660(pLocal2, &pArg2->n38);
    return pArg1;
}
