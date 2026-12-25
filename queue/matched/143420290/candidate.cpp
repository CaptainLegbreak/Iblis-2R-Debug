// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143420290;
struct Object_143420290
{
    char _unk0x00[0xD0];
    void* pD0;                              // 0xD0
};

char sub_000000014341EC50(int);   // 0x000000014341EC50
int sub_0000000145343D40(void*, void*);   // 0x0000000145343D40

// 0x0000000143420290
int sub_0000000143420290(Object_143420290* pArg1, void* pArg2, int* pArg3)
{
    if (sub_000000014341EC50(*pArg3))
        return 0;
    int nLocal1 = sub_0000000145343D40(pArg1->pD0, pArg2);
    if (nLocal1 == 0)
        *pArg3 = 0x10315;
    return nLocal1;
}
