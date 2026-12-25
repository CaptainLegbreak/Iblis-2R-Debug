// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434D44E0;
struct Object_1434D44E0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_00000001434D7FB0(void*);   // 0x00000001434D7FB0
void* sub_00000001434DA590(void*, void*);   // 0x00000001434DA590

// 0x00000001434D44E0
void* sub_00000001434D44E0(Object_1434D44E0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = *(int*)sub_0000000140472AD0(pArg2);
    sub_00000001434DA590(&pArg1->n08, sub_00000001434D7FB0(pArg3));
    return pArg1;
}
