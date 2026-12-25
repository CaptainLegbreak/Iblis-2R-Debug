// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A13DD0;
struct Object_141A13DD0
{
    char _unk0x00[0x28];
};

void* sub_00000001405D6F30(void*, void*);   // 0x00000001405D6F30
bool sub_0000000141A139C0(void*, void*, void*);   // 0x0000000141A139C0
void sub_0000000141A13AE0(void*, void*);   // 0x0000000141A13AE0

// 0x0000000141A13DD0
void* sub_0000000141A13DD0(Object_141A13DD0* pArg1, Object_141A13DD0* pArg2, void* pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_141A13DD0* pLocal1 = pArg1;
        sub_0000000141A13AE0(&pLocal1, (void*)((long long)sub_00000001405D6F30(pArg1, pArg2) / 2));
        if (!sub_0000000141A139C0(&nArg4, pArg3, pLocal1))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}
