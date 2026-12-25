// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14376C500;
struct Object_14376C500_1;
struct Object_14376C500_1
{
    Object_14376C500_1* p00;                // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0xC];
    unsigned char n34;                      // 0x34
    char c35;                               // 0x35
};
struct Object_14376C500
{
    char _unk0x00[0x2A0];
    Object_14376C500_1* p2A0;               // 0x2A0
};

// 0x000000014376C500
bool sub_000000014376C500(Object_14376C500* pArg1)
{
    if (pArg1->p2A0)
    {
        bool bLocal1 = pArg1->p2A0->c35 != -1;
        char cLocal2 = (char)(bLocal1 ? -1 : 0);
        for (Object_14376C500_1* pLocal3 = pArg1->p2A0; pLocal3; pLocal3 = pLocal3->p00)
        {
            if (bLocal1)
            {
                if (pLocal3->c35 - cLocal2 > 1)
                    return true;
                cLocal2 = pLocal3->c35;
            }
            else
            {
                if (pLocal3->n20 == -2)
                {
                    int nLocal4 = cLocal2;
                    ++cLocal2;
                    pLocal3->n20 = nLocal4;
                    pLocal3->n34 |= 64;
                }
                if (pLocal3->n24 == -2)
                {
                    int nLocal5 = cLocal2;
                    ++cLocal2;
                    pLocal3->n24 = nLocal5;
                    pLocal3->n34 |= 128;
                }
                char cLocal6 = cLocal2;
                ++cLocal2;
                pLocal3->c35 = cLocal6;
            }
        }
    }
    return false;
}
