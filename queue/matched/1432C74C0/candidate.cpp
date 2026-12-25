// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1432C74C0)(void*, void*);
struct Object_1432C74C0;
struct Object_1432C74C0_1;
struct Object_1432C74C0_1
{
    char _unk0x00[0x98];
    Fn_1432C74C0 p98;                       // 0x98
};
struct Object_1432C74C0
{
    Object_1432C74C0_1* p00;                // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

// 0x00000001432C74C0
void sub_00000001432C74C0(Object_1432C74C0* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    if (pArg1->p00)
    {
        pArg1->n10 = nArg2;
        pArg1->p00->p98(pArg3, pArg4);
    }
}
