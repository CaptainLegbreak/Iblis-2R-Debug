// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14321F130)(void*, int, int);
struct Object_14321F130;
struct Object_14321F130
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x208];
    unsigned int n224;                      // 0x224
    char _unk0x228[0xED];
    unsigned char n315;                     // 0x315
    char _unk0x316[0x4A];
    Fn_14321F130 p360;                      // 0x360
};

// 0x000000014321F130
void sub_000000014321F130(Object_14321F130* pArg1, unsigned int* pArg2)
{
    unsigned int nLocal1 = pArg2[0];
    if (nLocal1 >= pArg1->n224)
    {
        if (pArg1->n315)
        {
            do
            {
                pArg1->n18 = 134;
                return;
            } while (0);
        }
        return;
    }
    pArg1->p360(pArg1, nLocal1, pArg2[1]);
}
