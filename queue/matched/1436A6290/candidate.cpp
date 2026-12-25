// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A6290;
struct Object_1436A6290
{
    char _unk0x00[0x11F0];
    long long n11F0;                        // 0x11F0
    unsigned char n11F8;                    // 0x11F8
};

void* sub_000000014367EAD0(void*);   // 0x000000014367EAD0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001436A6290
void* sub_00000001436A6290(Object_1436A6290* pArg1)
{
    Object_1436A6290* pLocal1 = pArg1;
    void* pLocal2 = &pLocal1->n11F8;
    return (void*)((long long)sub_000000014367EAD0(pLocal2) - pLocal1->n11F0);
}
