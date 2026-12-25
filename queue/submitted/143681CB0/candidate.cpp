// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143681CB0;
struct Object_143681CB0
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};

int sub_0000000143681BC0(void*);   // 0x0000000143681BC0
int sub_0000000143AE93C0(void*, int, int);   // 0x0000000143AE93C0

// 0x0000000143681CB0
int sub_0000000143681CB0(Object_143681CB0* pArg1, void* pArg2, int nArg3)
{
    Object_143681CB0* pLocal1 = pArg1;
    if (nArg3 == 0 && !pArg2 && !pLocal1->p48)
        return 0;
    if (sub_0000000143681BC0(pLocal1))
        return 1;
    return sub_0000000143AE93C0(pLocal1->p48, (int)pArg2, nArg3) ? 2 : 0;
}
