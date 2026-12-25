// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A15800;
struct Object_144A15800
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};

void* sub_0000000144931660(void*);   // 0x0000000144931660
void* sub_0000000144A15850(void*, void*);   // 0x0000000144A15850
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144A15800
unsigned char sub_0000000144A15800(Object_144A15800* pArg1, void* pArg2)
{
    if ((unsigned long long)sub_0000000144A15850(pArg1, pArg2) == (unsigned long long)sub_0000000144931660(&pArg1->nC8))
        return 0;
    return 1;
}
