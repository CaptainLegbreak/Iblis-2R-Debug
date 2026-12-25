// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144473CA0;
struct Object_14447A610;
struct Object_14447A610_1;
struct Object_14447A610_2;
struct Object_14447A610_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xCF];
    int anD0[1];                            // 0xD0
    char _unk0xD4[0xC8];
    unsigned char an19C[1];                 // 0x19C
};
struct Object_14447A610_1
{
    char _unk0x00[0x2D3F4];
    int n2D3F4;                             // 0x2D3F4
    char _unk0x2D3F8[0x84A30];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0xC33];
    unsigned char nB2A5C;                   // 0xB2A5C
};
struct Object_14447A610
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
    char _unk0x60[0x24];
    int n84;                                // 0x84
};

int sub_0000000144473CA0(Object_144473CA0*);   // 0x0000000144473CA0

// 0x000000014447A610
int sub_000000014447A610(Object_14447A610_1* pArg1)
{
    Object_14447A610* pLocal1 = (Object_14447A610*)(&pArg1->nB1E28);
    int nLocal2 = 0;
    if (sub_0000000144473CA0((Object_144473CA0*)pArg1))
    {
        if (pArg1->n2D3F4 == 2)
        {
            Object_14447A610_2* pLocal3 = (Object_14447A610_2*)(&pArg1->nB2A5C);
            if (pLocal3->anD0[(unsigned long long)(unsigned int)pLocal3->n00] == 3)
                nLocal2 = pLocal3->an19C[(unsigned long long)(unsigned int)pLocal3->n00];
        }
        else if (pLocal1->n84 != 0)
            nLocal2 = pLocal1->n5C;
    }
    return nLocal2;
}
