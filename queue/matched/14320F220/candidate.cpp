// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14320F220)(void*, bool, int, void*, void*);
struct Object_14320F220;
struct Object_14320F220_1;
struct Object_14320F220_1
{
    char _unk0x00[0xE0];
    Fn_14320F220 pE0;                       // 0xE0
};
struct Object_14320F220
{
    char _unk0x00[0x13C];
    short n13C;                             // 0x13C
    short n13E;                             // 0x13E
    char _unk0x140[0x50];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x77];
    unsigned short n208;                    // 0x208
    char _unk0x20A[0x44];
    short n24E;                             // 0x24E
    short n250;                             // 0x250
    char _unk0x252[0x7E];
    Object_14320F220_1* p2D0;               // 0x2D0
};

// 0x000000014320F220
void sub_000000014320F220(Object_14320F220* pArg1, int nArg2, int nArg3, short* pArg4, short* pArg5)
{
    if (pArg1->n190)
        pArg1->p2D0->pE0(pArg1, true, nArg2, pArg4, pArg5);
    else if (pArg1->n208 != 0xFFFF)
    {
        *pArg4 = (short)(pArg1->n24E - nArg3);
        *pArg5 = (short)(pArg1->n24E - pArg1->n250 < 0 ? -(pArg1->n24E - pArg1->n250) : pArg1->n24E - pArg1->n250);
    }
    else
    {
        *pArg4 = (short)(pArg1->n13C - nArg3);
        *pArg5 = (short)(pArg1->n13C - pArg1->n13E < 0 ? -(pArg1->n13C - pArg1->n13E) : pArg1->n13C - pArg1->n13E);
    }
    do
    {
    } while (0);
    do
    {
    } while (0);
}
