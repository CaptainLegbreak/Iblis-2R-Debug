// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14362BAC0;
struct Object_14362BAC0_1;
struct Object_14362BAC0_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_14362BAC0
{
    Object_14362BAC0_1* p00;                // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
};

int sub_00000001436162F0(void*, void*, unsigned char, void*, unsigned char);   // 0x00000001436162F0
int sub_0000000143618610(void*, void*, unsigned char, void*, unsigned char);   // 0x0000000143618610

// 0x000000014362BAC0
int sub_000000014362BAC0(Object_14362BAC0* pArg1, void* pArg2, unsigned char nArg3, void* pArg4, unsigned char nArg5)
{
    int nLocal1;
    if (pArg1->n168)
    {
        void* pLocal2 = &pArg1->p00->n58;
        nLocal1 = sub_0000000143618610(pLocal2, pArg2, nArg3, pArg4, nArg5);
    }
    else
    {
        void* pLocal3 = &pArg1->p00->n58;
        nLocal1 = sub_00000001436162F0(pLocal3, pArg2, nArg3, pArg4, nArg5);
    }
    return nLocal1;
}
