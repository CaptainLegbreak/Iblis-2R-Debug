// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A37720;
struct Object_144A37720
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

// 0x0000000144A37720
void* sub_0000000144A37720(Object_144A37720** pArg1)
{
    Object_144A37720* pLocal1 = (Object_144A37720*)(&(*pArg1)->n01);
    *pArg1 = pLocal1;
    return pLocal1;
}
