// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14327C3E0;
struct Object_14327C3E0
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
    int n64;                                // 0x64
};

// 0x000000014327C3E0
void* sub_000000014327C3E0(Object_14327C3E0* pArg1)
{
    return (void*)(unsigned long long)(unsigned int)(pArg1->n64 * pArg1->n60);
}
