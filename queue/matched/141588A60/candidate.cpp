// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141588A60;
struct Object_141588A60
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

void* Text_1404B0220(void*);   // 0x00000001403D3CA0
void* sub_00000001415880D0(void*);   // 0x00000001415880D0

// 0x0000000141588A60
void* sub_0000000141588A60(Object_141588A60* pArg1)
{
    Text_1404B0220(&pArg1->n00);
    sub_00000001415880D0(&pArg1->n38);
    pArg1->n80 = 0;
    pArg1->n84 = 0;
    pArg1->n88 = -1;
    pArg1->n8C = -1;
    pArg1->f90 = 1.0f;
    pArg1->f94 = 1.0f;
    return pArg1;
}
