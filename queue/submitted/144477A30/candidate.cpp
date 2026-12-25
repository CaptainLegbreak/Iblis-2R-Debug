// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144477A30;
struct Object_144477A30_1;
struct Object_144477A30_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x893AF];
    int nB21C0;                             // 0xB21C0
    char _unk0xB21C4[0x1CC];
    unsigned int nB2390;                    // 0xB2390
    int nB2394;                             // 0xB2394
};
struct Object_144477A30
{
    char _unk0x00[0x168];
    unsigned int n168;                      // 0x168
    unsigned int n16C;                      // 0x16C
    char _unk0x170[0x1CC];
    int n33C;                               // 0x33C
};

int sub_0000000144426830(int);   // 0x0000000144426830
int sub_000000014446F0B0(void*);   // 0x000000014446F0B0

// 0x0000000144477A30
void sub_0000000144477A30(Object_144477A30_1* pArg1)
{
    Object_144477A30* pLocal1 = (Object_144477A30*)(&pArg1->n28E10);
    unsigned int nLocal2 = (int)pLocal1->n168 < (int)pLocal1->n16C ? pLocal1->n168 : pLocal1->n16C;
    pArg1->nB2394 = sub_0000000144426830(nLocal2);
    if (pArg1->nB21C0 != 0)
    {
        if (sub_000000014446F0B0(pLocal1))
        {
            pArg1->nB2390 = nLocal2;
            return;
        }
        if (pLocal1->n33C != 0)
            pArg1->nB2394 = sub_0000000144426830(nLocal2 < pArg1->nB2390 << 1 ? nLocal2 : pArg1->nB2390 << 1);
        pArg1->nB2390 = 0;
    }
}
