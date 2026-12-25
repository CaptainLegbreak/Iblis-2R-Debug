// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14327DE40)(void*, int, void*, void*, void*);
struct Object_14327DE40;
struct Object_14327DE40_1;
struct Object_14327DE40_1
{
    char _unk0x00[0x2B0];
    Fn_14327DE40 p2B0;                      // 0x2B0
};
struct Object_14327DE40
{
    Object_14327DE40_1* p00;                // 0x00
};

// 0x000000014327DE40
void sub_000000014327DE40(Object_14327DE40* pArg1, void* pArg2, int nArg3, int nArg4)
{
    pArg1->p00->p2B0(&pArg1->p00, 1, &pArg2, &nArg3, &nArg4);
}
