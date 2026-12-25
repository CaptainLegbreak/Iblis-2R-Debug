// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F761F0;
struct Object_140F761F0_1;
struct Object_140F761F0_1
{
    int n00;                                // 0x00
    float f04;                              // 0x04
};
struct Object_140F761F0
{
    char _unk0x00[0x188];
    Object_140F761F0_1 at188[1];            // 0x188
    char _unk0x190[0x38];
    int n1C8;                               // 0x1C8
};

// 0x0000000140F761F0
float sub_0000000140F761F0(Object_140F761F0* pArg1, int nArg2)
{
    float fLocal1 = 1.0f;
    for (int nLocal2 = 0; nLocal2 < pArg1->n1C8; ++nLocal2)
    {
        if (pArg1->at188[nLocal2].n00 == nArg2)
        {
            fLocal1 = pArg1->at188[nLocal2].f04;
            break;
        }
    }
    return fLocal1;
}
