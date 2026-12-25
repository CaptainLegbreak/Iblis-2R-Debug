// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437E9490;
struct Object_1437E9490_1;
struct Object_1437E9490_2;
struct Object_1437E9490_2
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    unsigned short n18;                     // 0x18
};
struct Object_1437E9490_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x26];
    unsigned short an28[1];                 // 0x28
    char _unk0x2A[0x12];
    int n3C;                                // 0x3C
};
struct Object_1437E9490
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
};

void sub_00000001437E9640(void*, void*, void*);   // 0x00000001437E9640

// 0x00000001437E9490
void sub_00000001437E9490(Object_1437E9490_1* pArg1, Object_1437E9490* pArg2)
{
    Object_1437E9490 tLocal1 = {};
    *pArg2 = tLocal1;
    Object_1437E9490_1* pLocal2 = pArg1;
    if (pLocal2->n00 != 0x5A4D)
        return;
    if (pLocal2->an28[8] == 0xB74F && pLocal2->an28[9] == 0x2D98)
    {
        pArg2->n58 = (pLocal2->an28[7] << 16) + pLocal2->an28[6];
        if (pArg2->n58 != 0)
            pArg2->n58 *= -37063237;
    }
    Object_1437E9490_2* pLocal3 = (Object_1437E9490_2*)((long long)pLocal2 + (long long)pLocal2->n3C);
    if (pLocal3->n00 != 0x4550)
        return;
    switch (pLocal3->n18)
    {
    case 267:
        sub_00000001437E9640(pArg1, pLocal3, pArg2);
        break;
    case 523:
        sub_00000001437E9640(pArg1, pLocal3, pArg2);
    }
}
