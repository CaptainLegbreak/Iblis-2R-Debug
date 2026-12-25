// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EEE590;
struct Object_143EEE590
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x0000000143EEE590
void* sub_0000000143EEE590(Object_143EEE590* pArg1, void* pArg2)
{
    return Erase(&pArg1->nA0, pArg2);
}
