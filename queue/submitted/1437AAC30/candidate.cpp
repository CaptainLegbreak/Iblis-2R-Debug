// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AAC30;
struct Object_1437AAC30_1;
struct Object_1437AAC30_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1437AAC30
{
    void* _unk0x00[2];
};

void* sub_00000001437ABAF0(void*, void*);   // 0x00000001437ABAF0

// 0x00000001437AAC30
void* sub_00000001437AAC30(void* pArg1, Object_1437AAC30_1* pArg2)
{
    Object_1437AAC30 tLocal1;
    return sub_00000001437ABAF0(&tLocal1, &pArg2->n00);
}
