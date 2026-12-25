// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14534C590)(void*, void*);
struct Object_14534C590;
struct Object_14534C590
{
    char _unk0x00[0x30];
    Fn_14534C590 p30;                       // 0x30
};

// 0x000000014534C590
void sub_000000014534C590(Object_14534C590* pArg1, int* pArg2)
{
    if (!pArg1 || *pArg2 > 0)
        return;
    if (pArg1->p30)
    {
        pArg1->p30(pArg1, pArg2);
        return;
    }
    *pArg2 = 16;
}
