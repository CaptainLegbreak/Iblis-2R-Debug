// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F0DD90;
struct Object_144F0DD90
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
};

void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void* sub_00000001403D4130(void*);   // 0x00000001403D4130
void* sub_0000000144F0E3A0(void*, void*);   // 0x0000000144F0E3A0

// 0x0000000144F0DD90
void* sub_0000000144F0DD90(Object_144F0DD90* pArg1, void* pArg2, void* pArg3)
{
    Object_144F0DD90* pLocal1 = pArg1;
    sub_0000000144F0E3A0(pLocal1, (void*)sub_00000001403981F0);
    void* pLocal2 = &pArg1->n28;
    sub_0000000140344E70(pLocal2, pArg2);
    void* pLocal3 = &pArg1->n30;
    sub_0000000140344E70(pLocal3, pArg3);
    pArg1->n38 = 0;
    sub_00000001403D4130(&pArg1->n40);
    sub_00000001403D4130(&pArg1->n48);
    sub_00000001403D4130(&pArg1->n50);
    return pArg1;
}
