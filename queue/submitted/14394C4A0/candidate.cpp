// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14394C4A0;
struct Object_14394C4A0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
};

int sub_00000001439543A0(void*, void*, int, void*);   // 0x00000001439543A0

// 0x000000014394C4A0
int sub_000000014394C4A0(Object_14394C4A0* pArg1, void* pArg2, int nArg3, int nArg4, void** pArg5)
{
    if (nArg3 == 0)
    {
        *pArg5 = pArg1->p18;
        return 0;
    }
    int nLocal1 = sub_00000001439543A0(&pArg1->n20, pArg2, nArg3, pArg1->p18);
    *pArg5 = pArg1->p18;
    return nLocal1;
}
