// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14310D280;
struct Object_14310D280
{
    char _unk0x00[0x30];
};

void* sub_00000001408A5480(void*);   // 0x00000001408A5480
bool sub_000000014310BFB0(void*, void*);   // 0x000000014310BFB0
void* sub_000000014310D6C0(void*, void*);   // 0x000000014310D6C0

// 0x000000014310D280
void* sub_000000014310D280(Object_14310D280* pArg1, Object_14310D280* pArg2, void* pArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_000000014310BFB0(pArg3, pArg1))
            break;
        ++pArg1;
    }
    Object_14310D280* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_000000014310BFB0(pArg3, pArg1))
        {
            Object_14310D280* pLocal2 = pLocal1;
            ++pLocal1;
            sub_000000014310D6C0(pLocal2, sub_00000001408A5480(pArg1));
        }
    }
    return pLocal1;
}
