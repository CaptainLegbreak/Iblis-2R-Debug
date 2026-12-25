// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419717F0;
struct Object_1419717F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x11F];
    unsigned char n120;                     // 0x120
};

void* Text_1404B0220(void*);   // 0x00000001403D3CA0
void* sub_0000000141971190(void*);   // 0x0000000141971190

// 0x00000001419717F0
void* sub_00000001419717F0(Object_1419717F0* pArg1)
{
    sub_0000000141971190(&pArg1->n00);
    Text_1404B0220(&pArg1->n120);
    return pArg1;
}
