// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_144F6E740)(int);
struct Object_144F6E740;
struct sljit_compiler;
struct Object_144F6E740
{
    Object_144F6E740* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    unsigned char an10[1];                  // 0x10
};
struct sljit_compiler
{
    int n00;                                // 0x00
    char _unk0x04[0x44];
    Object_144F6E740* p48;                  // 0x48
};

extern Fn_144F6E740 g_0000000149CE80D8;   // 0x0000000149CE80D8

// 0x0000000144F6E740
void* sub_0000000144F6E740(sljit_compiler* pArg1, unsigned long long nArg2)
{
    do
    {
    } while (0);
    if (pArg1->p48->n08 + nArg2 <= 0xFF0)
    {
        void* pLocal1 = &pArg1->p48->an10[pArg1->p48->n08];
        pArg1->p48->n08 += nArg2;
        return pLocal1;
    }
    Object_144F6E740* pLocal2 = (Object_144F6E740*)g_0000000149CE80D8(0x1000);
    do
    {
        if (!pLocal2)
        {
            pArg1->n00 = 2;
            return nullptr;
        }
    } while (0);
    pLocal2->p00 = pArg1->p48;
    pArg1->p48 = pLocal2;
    pLocal2->n08 = nArg2;
    return pLocal2->an10;
}
