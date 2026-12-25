// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141030700;
struct Object_141030700
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* Text_1404B0220(void*);   // 0x00000001403D3CA0

// 0x0000000141030700
void* sub_0000000141030700(Object_141030700* pArg1)
{
    pArg1->n00 = 0;
    Text_1404B0220(&pArg1->n08);
    return pArg1;
}
