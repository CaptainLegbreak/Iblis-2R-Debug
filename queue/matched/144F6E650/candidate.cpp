// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_144F6E650)(int);
struct Object_144F6E650;
struct Pool_1412635A0;
struct Object_144F6E650
{
    Object_144F6E650* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    unsigned char an10[1];                  // 0x10
};
struct Pool_1412635A0
{
    int n00;                                // 0x00
    char _unk0x04[0x3C];
    Object_144F6E650* p40;                  // 0x40
};

extern Fn_144F6E650 g_0000000149CE80D8;   // 0x0000000149CE80D8

// 0x0000000144F6E650
void* sub_0000000144F6E650(Pool_1412635A0* pArg1, unsigned long long nArg2)
{
    do
    {
    } while (0);
    if (pArg1->p40->n08 + nArg2 <= 0xFF0)
    {
        void* pLocal1 = &pArg1->p40->an10[pArg1->p40->n08];
        pArg1->p40->n08 += nArg2;
        return pLocal1;
    }
    Object_144F6E650* pLocal2 = (Object_144F6E650*)g_0000000149CE80D8(0x1000);
    do
    {
        if (!pLocal2)
        {
            pArg1->n00 = 2;
            return nullptr;
        }
    } while (0);
    pLocal2->p00 = pArg1->p40;
    pArg1->p40 = pLocal2;
    pLocal2->n08 = nArg2;
    return pLocal2->an10;
}
