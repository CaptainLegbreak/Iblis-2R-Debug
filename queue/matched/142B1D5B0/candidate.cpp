// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B1D5B0;
struct Object_142B1D5B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                      // 0x38
};

void* Text_1404B0220(void*);   // 0x00000001403D3CA0
void* sub_0000000142B1D4E0(void*);   // 0x0000000142B1D4E0

// 0x0000000142B1D5B0
void* sub_0000000142B1D5B0(Object_142B1D5B0* pArg1)
{
    Text_1404B0220(&pArg1->n00);
    sub_0000000142B1D4E0(&pArg1->n38);
    return pArg1;
}
