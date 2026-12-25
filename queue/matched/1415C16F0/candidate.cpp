// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415C16F0;
struct Object_1415C16F0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001404AAC70(void*, void*);   // 0x00000001404AAC70

// 0x00000001415C16F0
void* sub_00000001415C16F0(Object_1415C16F0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n10;
    sub_00000001404AAC70(pLocal1, pArg2);
    return pArg1;
}
