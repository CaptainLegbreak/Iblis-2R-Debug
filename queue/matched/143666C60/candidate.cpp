// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143666C60;
struct Object_143666C60
{
    char _unk0x00[0x8];
    Object_143666C60* p08;                  // 0x08
};

// 0x0000000143666C60
void* sub_0000000143666C60(Object_143666C60* pArg1)
{
    if (!pArg1)
        return nullptr;
    Object_143666C60* pLocal1 = pArg1;
    while (pLocal1->p08)
    {
        pLocal1 = pLocal1->p08;
    }
    return pLocal1;
}
