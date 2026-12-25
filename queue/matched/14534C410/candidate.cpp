// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_14534C410)(void*, void*);
struct Object_14534C410;
struct Object_14534C410
{
    char _unk0x00[0x18];
    Fn_14534C410 p18;                       // 0x18
};

// 0x000000014534C410
int sub_000000014534C410(Object_14534C410* pArg1, int* pArg2)
{
    if (!pArg1 || *pArg2 > 0)
        return -1;
    if (pArg1->p18)
        return pArg1->p18(pArg1, pArg2);
    else
    {
        *pArg2 = 16;
        return -1;
    }
}
