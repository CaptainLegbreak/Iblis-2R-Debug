// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14063BB70;
struct Object_14063BB70
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_14063BB70* p08;                  // 0x08
};

void* sub_000000014050C270(int);   // 0x000000014050C270

// 0x000000014063BB70
void* sub_000000014063BB70(int nArg1, int nArg2)
{
    Object_14063BB70** pLocal1 = (Object_14063BB70**)sub_000000014050C270(nArg1);
    Object_14063BB70* pLocal2 = nullptr;
    if (!pLocal1)
        return nullptr;
    if (nArg1 == nArg2)
        return nullptr;
    pLocal2 = *pLocal1;
    while (pLocal2)
    {
        if (pLocal2->n00 == nArg2)
            return pLocal2;
        pLocal2 = pLocal2->p08;
    }
    return nullptr;
}
