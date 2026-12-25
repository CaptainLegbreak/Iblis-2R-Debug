// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AD7B0;
struct Object_1413AD7B0
{
    char _unk0x00[0x1C8];
    unsigned char n1C8;                     // 0x1C8
};

void* sub_00000001412AEBD0(void*, void*);   // 0x00000001412AEBD0

// 0x00000001413AD7B0
void* sub_00000001413AD7B0(Object_1413AD7B0* pArg1, void* pArg2)
{
    sub_00000001412AEBD0(pArg2, &pArg1->n1C8);
    return pArg2;
}
