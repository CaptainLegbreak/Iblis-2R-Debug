// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141588940;
struct Object_141588940_1;
struct Object_141588940_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x47];
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    float f90;                              // 0x90
    float f94;                              // 0x94
};
struct Object_141588940
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x47];
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    float f90;                              // 0x90
    float f94;                              // 0x94
};

void* sub_00000001403D3AC0(void*, void*);   // 0x00000001403D3AC0
void* sub_0000000141588070(void*, void*);   // 0x0000000141588070

// 0x0000000141588940
void* sub_0000000141588940(Object_141588940* pArg1, Object_141588940_1* pArg2)
{
    Object_141588940* pLocal1 = pArg1;
    sub_00000001403D3AC0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n38;
    sub_0000000141588070(pLocal2, &pArg2->n38);
    pArg1->n80 = pArg2->n80;
    pArg1->n84 = pArg2->n84;
    pArg1->n88 = pArg2->n88;
    pArg1->n8C = pArg2->n8C;
    pArg1->f90 = pArg2->f90;
    pArg1->f94 = pArg2->f94;
    return pArg1;
}
