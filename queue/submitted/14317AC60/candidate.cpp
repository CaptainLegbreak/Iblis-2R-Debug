// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14317AC60;
struct Object_14317AC60
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    long long n48;                          // 0x48
};

void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90

// 0x000000014317AC60
void* sub_000000014317AC60(Object_14317AC60* pArg1)
{
    return (void*)((long long)sub_000000014049AB90(sub_000000014049A420(&pArg1->n38)) + pArg1->n48);
}
