// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D65590;
struct Object_142D65590
{
    char _unk0x00[0xB8];
};

void* sub_0000000142D5DB30(void*, void*);   // 0x0000000142D5DB30

// 0x0000000142D65590
void* sub_0000000142D65590(Object_142D65590* pArg1, Object_142D65590* pArg2, void** pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        *pArg3 = sub_0000000142D5DB30(&nArg4, pArg1);
    }
    return pArg3;
}
