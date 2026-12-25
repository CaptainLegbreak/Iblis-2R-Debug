// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FCC000;
struct Object_142FCC000
{
    char _unk0x00[0x140];
};

bool sub_0000000142FCE980(void*, void*);   // 0x0000000142FCE980

// 0x0000000142FCC000
void* sub_0000000142FCC000(Object_142FCC000* pArg1, Object_142FCC000* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000142FCE980(&nArg3, pArg1))
            break;
    }
    return pArg1;
}
