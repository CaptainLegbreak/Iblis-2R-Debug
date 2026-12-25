// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432DB700;
struct Object_1432DB700
{
    long long n00;                          // 0x00
    char _unk0x08[0x28];
    long long n30;                          // 0x30
};

// 0x00000001432DB700
void* sub_00000001432DB700(Object_1432DB700* pArg1)
{
    return (void*)(pArg1->n30 * pArg1->n00);
}
