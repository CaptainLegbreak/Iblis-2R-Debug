// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14321F000;
struct Object_14321F000
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x294];
    unsigned short n2B0;                    // 0x2B0
    char _unk0x2B2[0x6];
    unsigned int* p2B8;                     // 0x2B8
    char _unk0x2C0[0x55];
    unsigned char n315;                     // 0x315
};

// 0x000000014321F000
void sub_000000014321F000(Object_14321F000* pArg1, unsigned int* pArg2)
{
    unsigned int nLocal1 = pArg2[0];
    if (nLocal1 >= pArg1->n2B0)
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
    pArg2[0] = pArg1->p2B8[(unsigned long long)nLocal1];
}
