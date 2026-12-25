// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14327DDC0)(void*, int, int, void*, void*, void*, void*);
struct Object_14327DDC0;
struct Object_14327DDC0_1;
struct Object_14327DDC0_1
{
    char _unk0x00[0x2A0];
    Fn_14327DDC0 p2A0;                      // 0x2A0
};
struct Object_14327DDC0
{
    Object_14327DDC0_1* p00;                // 0x00
};

// 0x000000014327DDC0
void sub_000000014327DDC0(Object_14327DDC0* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    pArg1->p00->p2A0(&pArg1->p00, nArg2, 1, &pArg3, &pArg4, &pArg5, &pArg6);
}
