// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143418AD0)(void*, void*, void*, void*, int, void*);
struct Object_143418AD0;
struct Object_143418AD0_1;
struct Object_143418AD0_1
{
    char _unk0x00[0x30];
    Fn_143418AD0 p30;                       // 0x30
};
struct Object_143418AD0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x2C];
    Object_143418AD0_1* p38;                // 0x38
};

char sub_0000000143417290(int);   // 0x0000000143417290

// 0x0000000143418AD0
int sub_0000000143418AD0(Object_143418AD0* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int* pArg6)
{
    if (sub_0000000143417290(*pArg6))
        return 0;
    if (!(pArg1->n08 & 8))
    {
        *pArg6 = 30;
        return 0;
    }
    int nLocal1 = pArg1->p38->p30(pArg1, pArg2, pArg3, pArg4, nArg5, pArg6);
    return nLocal1;
}
