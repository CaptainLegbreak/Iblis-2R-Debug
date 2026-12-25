// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C14E60;
struct Object_140C14E60
{
    char _unk0x00[0x1C];
};

void sub_0000000140C149B0(void*, void*);   // 0x0000000140C149B0
void* sub_0000000140C14AC0(void*, void*);   // 0x0000000140C14AC0
bool sub_0000000140C156C0(void*, int, void*);   // 0x0000000140C156C0

// 0x0000000140C14E60
void* sub_0000000140C14E60(Object_140C14E60* pArg1, Object_140C14E60* pArg2, int* pArg3, int nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_140C14E60* pLocal1 = pArg1;
        sub_0000000140C149B0(&pLocal1, (void*)((long long)sub_0000000140C14AC0(pArg1, pArg2) / 2));
        if (!sub_0000000140C156C0(&nArg4, *pArg3, pLocal1))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}
