// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C79140;
struct Object_142C79140
{
    char _unk0x00[0x14];
};

void* sub_0000000142BFDFC0(void*, void*, void*);   // 0x0000000142BFDFC0
void* sub_0000000142C59D10(void*);   // 0x0000000142C59D10
void* sub_0000000142CA1800(void*, void*);   // 0x0000000142CA1800
bool sub_0000000142CB34C0(void*, void*, void*);   // 0x0000000142CB34C0

// 0x0000000142C79140
void* sub_0000000142C79140(Object_142C79140* pArg1, Object_142C79140* pArg2, void* pArg3)
{
    pArg1 = (Object_142C79140*)sub_0000000142BFDFC0(pArg1, pArg2, pArg3);
    if (pArg1 == pArg2)
        return pArg2;
    Object_142C79140* pLocal1 = pArg1;
    ++pArg1;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (!sub_0000000142CB34C0(&pArg3, pLocal1, pArg1))
        {
            ++pLocal1;
            sub_0000000142CA1800(pLocal1, sub_0000000142C59D10(pArg1));
        }
    }
    ++pLocal1;
    return pLocal1;
}
