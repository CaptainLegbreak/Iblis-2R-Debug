// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144481CD0;
struct Object_144481CD0_1;
struct Object_144481CD0_2;
struct Object_144481CD0_1
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x174];
};
struct Object_144481CD0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_144481CD0_1 t08;                 // 0x08
};
struct Object_144481CD0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x40];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    Object_144481CD0_2* p58;                // 0x58
};

// 0x0000000144481CD0
int sub_0000000144481CD0(Object_144481CD0* pArg1, Object_144481CD0_1* pArg2, unsigned int nArg3)
{
    int nLocal1;
    if (!pArg1 || !pArg2 || nArg3 > 0x7FFFFFFF)
        nLocal1 = 8;
    else if (!(pArg1->n0C & 2))
        nLocal1 = 4;
    else
    {
        nLocal1 = 8;
        for (int nLocal2 = 0; nLocal2 < pArg1->n50; ++nLocal2)
        {
            Object_144481CD0_2* pLocal3 = &pArg1->p58[nLocal2];
            if (pLocal3->n00 == nArg3)
            {
                *pArg2 = pLocal3->t08;
                pArg2->n00 = nArg3;
                nLocal1 = 0;
                break;
            }
        }
    }
    return nLocal1;
}
