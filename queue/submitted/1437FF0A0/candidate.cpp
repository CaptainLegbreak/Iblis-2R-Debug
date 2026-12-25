// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437FF0A0;
struct Object_1437FF0A0_1;
struct Object_1437FF0A0_2;
struct Object_1437FF0A0_2
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
};
struct Object_1437FF0A0_1
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
};
struct Object_1437FF0A0
{
    char _unk0x00[0xBC];
    Object_1437FF0A0_1 atBC[1];             // 0xBC
    char _unk0xC0[0x8F0];
    Object_1437FF0A0_2 at9B0[1];            // 0x9B0
    char _unk0x9B4[0xD34];
    unsigned char* p16E8;                   // 0x16E8
    int n16F0;                              // 0x16F0
    unsigned int n16F4;                     // 0x16F4
    short* p16F8;                           // 0x16F8
    char _unk0x1700[0x8];
    int n1708;                              // 0x1708
};

extern unsigned char g_000000014827B400[];   // 0x000000014827B400
extern unsigned char g_000000014827B500[];   // 0x000000014827B500

// 0x00000001437FF0A0
int sub_00000001437FF0A0(Object_1437FF0A0* pArg1, unsigned int nArg2, int nArg3)
{
    pArg1->p16F8[(unsigned long long)pArg1->n16F4] = (short)nArg2;
    pArg1->p16E8[(unsigned long long)pArg1->n16F4] = (unsigned char)nArg3;
    ++pArg1->n16F4;
    if (nArg2 == 0)
        ++pArg1->atBC[(unsigned long long)(unsigned int)nArg3].n00;
    else
    {
        ++pArg1->n1708;
        --nArg2;
        ++pArg1->atBC[g_000000014827B400[(unsigned long long)(unsigned int)nArg3] + 257].n00;
        int nLocal1;
        if (nArg2 < 256)
            nLocal1 = g_000000014827B500[(unsigned long long)nArg2];
        else
            nLocal1 = g_000000014827B500[(unsigned long long)((nArg2 >> 7) + 256)];
        ++pArg1->at9B0[nLocal1].n00;
    }
    return pArg1->n16F4 == pArg1->n16F0 - 1 ? 1 : 0;
}
