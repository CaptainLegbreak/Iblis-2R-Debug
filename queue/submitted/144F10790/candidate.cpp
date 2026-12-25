// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F10790;
struct Object_144F10790
{
    char _unk0x00[0x20];
    long long n20;                          // 0x20
};

void* sub_0000000144F0F890(void*);   // 0x0000000144F0F890

// 0x0000000144F10790
void* sub_0000000144F10790(Object_144F10790* pArg1)
{
    return (void*)((long long)sub_0000000144F0F890(pArg1) - pArg1->n20);
}
