// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443DB180;
struct Object_1443DB180_1;
struct Object_1443DB180_1
{
    char _unk0x00[0x19658];
    unsigned char n19658;                   // 0x19658
    char _unk0x19659[0x1147];
    unsigned char n1A7A0;                   // 0x1A7A0
    char _unk0x1A7A1[0x1933];
    int n1C0D4;                             // 0x1C0D4
    char _unk0x1C0D8[0xB8C];
    int n1CC64;                             // 0x1CC64
    char _unk0x1CC68[0x198];
    int n1CE00;                             // 0x1CE00
    char _unk0x1CE04[0x423C];
    int n21040;                             // 0x21040
    char _unk0x21044[0x2A70];
    int n23AB4;                             // 0x23AB4
    int n23AB8;                             // 0x23AB8
    int n23ABC;                             // 0x23ABC
};
struct Object_1443DB180
{
    char _unk0x00[0xBA4];
    int nBA4;                               // 0xBA4
};

// 0x00000001443DB180
void sub_00000001443DB180(Object_1443DB180_1* pArg1)
{
    Object_1443DB180* pLocal1 = (Object_1443DB180*)(&pArg1->n1A7A0);
    int* pLocal2 = (int*)(&pArg1->n19658);
    int nLocal3 = pLocal2[0];
    int nLocal4 = pLocal2[1] + pLocal2[2] + pLocal2[3];
    if (pLocal1->nBA4 == 0)
    {
        pArg1->n23AB4 = 255;
        pArg1->n23AB8 = 128;
        pArg1->n23ABC = 128;
    }
    else if (!(nLocal3 + nLocal4))
    {
        pArg1->n23AB4 = 63;
        pArg1->n23AB8 = 128;
        pArg1->n23ABC = 128;
    }
    if (pArg1->n1CC64 == 1)
    {
        if (pArg1->n1C0D4 != 0)
        {
            pArg1->n23AB4 += 40;
            if (pArg1->n23AB4 > 255)
                pArg1->n23AB4 = 255;
            pArg1->n23AB8 = 200;
            pArg1->n23ABC = 1;
        }
        else if (pArg1->n21040 == 0)
            pArg1->n23AB8 = 214;
        else if (pArg1->n21040 == 1)
        {
            pArg1->n23AB8 = 192;
            pArg1->n23ABC = 220;
        }
        else if (pArg1->n1CE00 != 0)
        {
            pArg1->n23ABC -= 20;
            if (pArg1->n23ABC < 10)
                pArg1->n23ABC = 10;
        }
        if (pArg1->n1CE00 == 0)
            pArg1->n23ABC = 255;
    }
}
