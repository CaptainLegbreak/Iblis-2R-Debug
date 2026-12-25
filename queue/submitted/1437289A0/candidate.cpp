// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437289A0;
struct Object_1437289A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_00000001416CF990(void*, void*, void*);   // 0x00000001416CF990

// 0x00000001437289A0
void* sub_00000001437289A0(Object_1437289A0* pArg1, void* pArg2)
{
    sub_00000001416CF990(pArg2, &pArg1->n00, &pArg1->n08);
    return pArg2;
}
