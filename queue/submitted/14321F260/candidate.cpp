// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_14321F260)(void*, int);
struct Object_14321F260;
struct Object_14321F260
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x208];
    unsigned int n224;                      // 0x224
    char _unk0x228[0xED];
    unsigned char n315;                     // 0x315
    char _unk0x316[0x42];
    Fn_14321F260 p358;                      // 0x358
};

// 0x000000014321F260
void sub_000000014321F260(Object_14321F260* pArg1, unsigned int* pArg2)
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
        else
            pArg2[0] = 0;
        return;
    }
    pArg2[0] = pArg1->p358(pArg1, nLocal1);
}
