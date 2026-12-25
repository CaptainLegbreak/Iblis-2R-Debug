// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14091D5B0;
struct Object_14091D5B0
{
    char _unk0x00[0x4];
};

bool sub_000000014091C5A0(void*, void*, void*);   // 0x000000014091C5A0
void sub_000000014091D1E0(void*, void*);   // 0x000000014091D1E0
void* sub_000000014091D2B0(void*, void*);   // 0x000000014091D2B0

// 0x000000014091D5B0
void* sub_000000014091D5B0(Object_14091D5B0* pArg1, Object_14091D5B0* pArg2, void* pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_14091D5B0* pLocal1 = pArg1;
        sub_000000014091D1E0(&pLocal1, (void*)((long long)sub_000000014091D2B0(pArg1, pArg2) / 2));
        if (sub_000000014091C5A0(&nArg4, pLocal1, pArg3))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}
