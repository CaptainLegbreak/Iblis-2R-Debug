// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141589D30;
struct Object_141589D30
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001403D3B60(void*, void*);   // 0x00000001403D3B60

// 0x0000000141589D30
void* sub_0000000141589D30(void* pArg1, void* pArg2, Object_141589D30* pArg3)
{
    sub_00000001403D3B60(pArg2, &pArg3->n00);
    return pArg2;
}
