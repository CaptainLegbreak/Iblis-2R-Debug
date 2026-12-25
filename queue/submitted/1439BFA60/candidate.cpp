// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439BFA60;
struct Object_1439BFA60
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};

// 0x00000001439BFA60
void* sub_00000001439BFA60(Object_1439BFA60* pArg1)
{
    return (void*)(pArg1->n08 - pArg1->n00 >> 4);
}
