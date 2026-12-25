// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A1EB00;
struct Object_141A1EB00
{
    char _unk0x00[0x28];
    void** p28;                             // 0x28
    void** p30;                             // 0x30
};

int sub_0000000141A1A530(void*);   // 0x0000000141A1A530

// 0x0000000141A1EB00
void* sub_0000000141A1EB00(Object_141A1EB00* pArg1, int nArg2)
{
    if (nArg2 < 0)
        return nullptr;
    void** pLocal1 = pArg1->p28;
    void** pLocal2 = pArg1->p30;
    while (pLocal1 != pLocal2)
    {
        void* pLocal3 = *pLocal1;
        ++pLocal1;
        void* pLocal4 = pLocal3;
        if (!pLocal4)
            continue;
        if (nArg2 == sub_0000000141A1A530(pLocal4))
            return pLocal4;
    }
    return nullptr;
}
