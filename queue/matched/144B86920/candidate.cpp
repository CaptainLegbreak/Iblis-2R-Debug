// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B86920;
struct Object_144B86920
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000144B84680(void*, int);   // 0x0000000144B84680

// 0x0000000144B86920
void* sub_0000000144B86920(Object_144B86920* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    return sub_0000000144B84680(pLocal1, nArg2);
}
