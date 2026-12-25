// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090FD70;
struct Object_14090FD70
{
    char _unk0x00[0x8];
};

bool sub_000000014090F5A0(void*, void*, void*);   // 0x000000014090F5A0
void sub_000000014090FC50(void*, void*);   // 0x000000014090FC50
void* sub_000000014090FC90(void*, void*);   // 0x000000014090FC90

// 0x000000014090FD70
void* sub_000000014090FD70(Object_14090FD70* pArg1, Object_14090FD70* pArg2, void* pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_14090FD70* pLocal1 = pArg1;
        sub_000000014090FC50(&pLocal1, (void*)((long long)sub_000000014090FC90(pArg1, pArg2) / 2));
        if (sub_000000014090F5A0(&nArg4, pLocal1, pArg3))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}
