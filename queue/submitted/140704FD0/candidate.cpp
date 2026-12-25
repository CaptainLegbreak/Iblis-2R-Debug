// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_000000014061BDA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
bool sub_0000000140704AA0(void*, int, int, void*, void*);   // 0x0000000140704AA0
bool sub_0000000140A003D0(void*);   // 0x0000000140A003D0

// 0x0000000140704FD0
void* sub_0000000140704FD0(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1;
    int nLocal2;
    if ((!sub_0000000140A003D0(pArg1) || !sub_0000000140704AA0(pArg1, nArg2, nArg4, &nLocal1, &nLocal2)) && !sub_0000000140704960(pArg1, &nLocal1, &nLocal2))
        return nullptr;
    if (nLocal1 == 0 || nLocal2 == 0)
        return nullptr;
    return sub_000000014061BDA0(pArg1, nArg2, nLocal1, nLocal2, nArg3, nArg4, nArg5, 0, 0);
}
