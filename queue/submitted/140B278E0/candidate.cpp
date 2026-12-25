// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B278E0;
struct Object_140B278E0
{
    char _unk0x00[0x8];
};

bool sub_0000000140B26C50(void*, void*, void*);   // 0x0000000140B26C50
void sub_0000000140B27720(void*, void*);   // 0x0000000140B27720
void* sub_0000000140B27770(void*, void*);   // 0x0000000140B27770

// 0x0000000140B278E0
void* sub_0000000140B278E0(Object_140B278E0* pArg1, Object_140B278E0* pArg2, void* pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_140B278E0* pLocal1 = pArg1;
        sub_0000000140B27720(&pLocal1, (void*)((long long)sub_0000000140B27770(pArg1, pArg2) / 2));
        if (!sub_0000000140B26C50(&nArg4, pArg3, pLocal1))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}
