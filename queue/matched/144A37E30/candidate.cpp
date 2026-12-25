// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A37E30;
struct Object_144A37E30
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

int sub_0000000144A38860(void*, void*);   // 0x0000000144A38860

// 0x0000000144A37E30
int sub_0000000144A37E30(Object_144A37E30* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n08;
    return sub_0000000144A38860(pLocal1, &pArg2);
}
