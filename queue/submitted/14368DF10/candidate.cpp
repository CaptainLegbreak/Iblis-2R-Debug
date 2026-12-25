// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14368DF10;
struct Object_14368DF10_1;
struct Object_14368DF10_1
{
    char _unk0x00[0x148];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x7];
    unsigned char n150;                     // 0x150
};
struct Object_14368DF10
{
    char _unk0x00[0x760];
    void* ap760[1];                         // 0x760
};

extern char g_000000014B07C04E[];   // 0x000000014B07C04E
extern char g_000000014B07C04F[];   // 0x000000014B07C04F
int sub_00000001436C7180(void*, void*, void*, void*, void*, int);   // 0x00000001436C7180

// 0x000000014368DF10
int sub_000000014368DF10(Object_14368DF10* pArg1, Object_14368DF10_1* pArg2)
{
    void* pLocal1 = pArg1->ap760[47] ? pArg1->ap760[47] : g_000000014B07C04E;
    void* pLocal2 = pArg1->ap760[48] ? pArg1->ap760[48] : g_000000014B07C04F;
    int nLocal3 = 0;
    if (pLocal1)
        nLocal3 = sub_00000001436C7180(pArg1, pLocal1, nullptr, &pArg2->n148, nullptr, 4);
    if (nLocal3 == 0 && pLocal2)
        nLocal3 = sub_00000001436C7180(pArg1, pLocal2, nullptr, &pArg2->n150, nullptr, 4);
    return nLocal3;
}
