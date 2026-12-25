// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B37420;
struct Object_142B37420
{
    char _unk0x00[0xC0];
};

bool sub_0000000142B42460(void*, void*);   // 0x0000000142B42460

// 0x0000000142B37420
void* sub_0000000142B37420(Object_142B37420* pArg1, Object_142B37420* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000142B42460(&nArg3, pArg1))
            break;
    }
    return pArg1;
}
