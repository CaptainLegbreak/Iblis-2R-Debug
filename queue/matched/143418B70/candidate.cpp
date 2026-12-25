// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143418B70)(void*, void*, void*, void*, bool, void*);
struct Object_143418B70;
struct Object_143418B70_1;
struct Object_143418B70_1
{
    char _unk0x00[0x38];
    Fn_143418B70 p38;                       // 0x38
};
struct Object_143418B70
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x2C];
    Object_143418B70_1* p38;                // 0x38
};

char sub_0000000143417290(int);   // 0x0000000143417290

// 0x0000000143418B70
void sub_0000000143418B70(Object_143418B70* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5, int* pArg6)
{
    if (sub_0000000143417290(*pArg6))
        return;
    if (!(pArg1->n08 & 8))
    {
        *pArg6 = 30;
        return;
    }
    pArg1->p38->p38(pArg1, pArg2, pArg3, pArg4, *(bool*)&nArg5, pArg6);
}
