// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AEA130;
struct Object_142AEA130
{
    char _unk0x00[0x20];
};

bool sub_0000000142AEA130(void*, Object_142AEA130*);   // 0x0000000142AEA130
void* sub_0000000142AFC0E0(void*);   // 0x0000000142AFC0E0
void* sub_0000000142B008A0(void*, void*);   // 0x0000000142B008A0

// 0x0000000142AFC420
void* sub_0000000142AFC420(Object_142AEA130* pArg1, Object_142AEA130* pArg2, unsigned char nArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_0000000142AEA130(&nArg3, pArg1))
            break;
        ++pArg1;
    }
    Object_142AEA130* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_0000000142AEA130(&nArg3, pArg1))
        {
            Object_142AEA130* pLocal2 = pLocal1;
            ++pLocal1;
            sub_0000000142B008A0(pLocal2, sub_0000000142AFC0E0(pArg1));
        }
    }
    return pLocal1;
}
