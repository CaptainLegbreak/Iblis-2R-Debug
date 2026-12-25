// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405DA930;
struct Object_142995D60;
struct Object_1405DA930
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

extern char g_0000000149E80B60[];   // 0x0000000149E80B60
void sub_000000014294E5E0(void*, void*, ...);   // 0x000000014294E5E0
void sub_0000000142995D60(int, Object_142995D60*);   // 0x0000000142995D60
float sub_0000000142995E00(int);   // 0x0000000142995E00

// 0x00000001405DA930
float sub_00000001405DA930(unsigned char* pArg1, Object_1405DA930* pArg2)
{
    unsigned char nLocal1 = (unsigned char)(*pArg1 ? pArg2->n08 != pArg2->n0C ? 1 : 0 : 0);
    if (nLocal1)
        sub_0000000142995D60(0, (Object_142995D60*)g_0000000149E80B60);
    if (*pArg1)
    {
        int nLocal2 = pArg2->n0C;
        int nLocal3 = pArg2->n08;
        int nLocal4 = pArg2->n04;
        sub_000000014294E5E0(pArg2->n00 ? (void*)"Local" : (void*)"Global", (void*)"Skill: %d\tClient: %d\tServer: %d", nLocal4, nLocal3, nLocal2);
    }
    else
    {
        int nLocal5 = pArg2->n08;
        int nLocal6 = pArg2->n04;
        sub_000000014294E5E0(pArg2->n00 ? (void*)"Local" : (void*)"Global", (void*)"Skill: %d\tClient: %d", nLocal6, nLocal5);
    }
    if (nLocal1)
        return sub_0000000142995E00(1);
}
