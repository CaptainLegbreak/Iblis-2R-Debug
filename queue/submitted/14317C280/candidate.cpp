// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14317C280;
struct Object_14317C280
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0

// 0x000000014317C280
void* sub_000000014317C280(Object_14317C280* pArg1)
{
    return sub_000000014054A7C0(sub_000000014049A420(&pArg1->n28));
}
