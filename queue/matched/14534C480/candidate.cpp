// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_14534C480)(void*, void*, void*);
struct Object_14534C480;
struct Object_14534C480
{
    char _unk0x00[0x20];
    Fn_14534C480 p20;                       // 0x20
};

// 0x000000014534C480
void* sub_000000014534C480(Object_14534C480* pArg1, void* pArg2, int* pArg3)
{
    if (!pArg1 || *pArg3 > 0)
        return nullptr;
    if (pArg1->p20)
        return pArg1->p20(pArg1, pArg2, pArg3);
    else
    {
        *pArg3 = 16;
        return nullptr;
    }
}
