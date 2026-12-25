// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D877A0;
struct Object_140D877A0_1;
struct Object_140D877A0_2;
struct Object_140D877A0_2
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0xE];
    Object_140D877A0_2* p10;                // 0x10
};
struct Object_140D877A0_1
{
    char _unk0x00[0x5670];
    Object_140D877A0* p5670;                // 0x5670
};
struct Object_140D877A0
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x6];
    Object_140D877A0_2* p08;                // 0x08
};

// 0x0000000140D877A0
int sub_0000000140D877A0(Object_140D877A0_1* pArg1)
{
    Object_140D877A0* pLocal1 = pArg1->p5670;
    unsigned short nLocal2 = pLocal1->n00;
    if (nLocal2 < 3)
        nLocal2 = 3;
    int nLocal3;
    do
    {
        Object_140D877A0_2* pLocal4 = pLocal1->p08;
        nLocal3 = 0;
        while (pLocal4)
        {
            if (pLocal4->n00 == nLocal2)
            {
                ++nLocal2;
                if (nLocal2 < 3)
                    nLocal2 = 3;
                nLocal3 = 1;
                break;
            }
            pLocal4 = pLocal4->p10;
        }
    } while (nLocal3 != 0);
    pLocal1->n00 = (unsigned short)(nLocal2 + 1);
    return nLocal2;
}
