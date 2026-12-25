// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141981410;
struct Object_141981410
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

void* sub_000000014197E560(void*);   // 0x000000014197E560
void* sub_0000000141981450(void*);   // 0x0000000141981450

// 0x0000000141981410
void* sub_0000000141981410(Object_141981410* pArg1)
{
    sub_0000000141981450(pArg1);
    sub_000000014197E560(&pArg1->nA0);
    return pArg1;
}
