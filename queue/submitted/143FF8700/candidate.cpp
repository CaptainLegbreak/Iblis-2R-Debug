// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FF8700;
struct Object_143FF8700
{
    char _unk0x00[0xC0];
    float fC0;                              // 0xC0
    char _unk0xC4[0x134];
    unsigned char n1F8;                     // 0x1F8
};

int sub_00000001408DC000(void*);   // 0x00000001408DC000

// 0x0000000143FF8700
float sub_0000000143FF8700(Object_143FF8700* pArg1)
{
    float fLocal1 = pArg1->fC0 - (float)sub_00000001408DC000(pArg1) / 2.0f;
    return fLocal1 / (float)sub_00000001408DC000(&pArg1->n1F8);
}
