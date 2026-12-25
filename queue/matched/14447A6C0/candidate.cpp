// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14447A6C0;
struct Object_14447A6C0_1;
struct Object_14447A6C0_2;
struct Object_14447A6C0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xCF];
    int anD0[1];                            // 0xD0
};
struct Object_14447A6C0_1
{
    char _unk0x00[0x2D3F4];
    int n2D3F4;                             // 0x2D3F4
    char _unk0x2D3F8[0x150];
    void* p2D548;                           // 0x2D548
    char _unk0x2D550[0x174];
    int n2D6C4;                             // 0x2D6C4
    char _unk0x2D6C8[0x84760];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0xC33];
    unsigned char nB2A5C;                   // 0xB2A5C
};
struct Object_14447A6C0
{
    char _unk0x00[0x8C];
    int n8C;                                // 0x8C
};

// 0x000000014447A6C0
void sub_000000014447A6C0(Object_14447A6C0_1* pArg1, void* pArg2)
{
    Object_14447A6C0* pLocal1 = (Object_14447A6C0*)(&pArg1->nB1E28);
    if (pArg1->n2D3F4 == 2)
    {
        Object_14447A6C0_2* pLocal2 = (Object_14447A6C0_2*)(&pArg1->nB2A5C);
        pLocal1->n8C = pLocal2->anD0[(unsigned long long)(unsigned int)pLocal2->n00] == 4 ? 1 : 0;
    }
    else
        pLocal1->n8C = pArg1->p2D548 && pArg2 == pArg1->p2D548 ? 1 : 0;
    if (pLocal1->n8C != 0)
    {
        pArg1->p2D548 = nullptr;
        pArg1->n2D6C4 = 0;
    }
}
