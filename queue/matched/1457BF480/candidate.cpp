// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457BF480;
struct Object_1457BF480
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001457BA3F0(void*, void*, void*);   // 0x00000001457BA3F0

// 0x00000001457BF480
void* sub_00000001457BF480(Object_1457BF480* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001457BA3F0(pArg2, pArg3, &pArg1->n08);
    return pArg2;
}
