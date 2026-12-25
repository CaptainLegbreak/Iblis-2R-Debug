// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143732DD0;
struct Object_143732DD0
{
    char _unk0x00[0x8];
    unsigned char an08[1];                  // 0x08
    char _unk0x09[0x1087F];
    bool b10888;                            // 0x10888
};

void sub_000000014372FBB0(bool);   // 0x000000014372FBB0

// 0x0000000143732DD0
void* sub_0000000143732DD0(Object_143732DD0* pArg1)
{
    sub_000000014372FBB0(pArg1->b10888);
    return &pArg1->an08[12];
}
