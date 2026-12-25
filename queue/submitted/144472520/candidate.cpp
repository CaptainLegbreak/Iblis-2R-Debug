// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144472520;
struct Object_144472520_1;
struct Object_144472520_2;
struct Object_144472520_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0xC];
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x74];
};
struct Object_144472520_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
};
struct Object_144472520
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    char _unk0x170[0x10];
    int n180;                               // 0x180
    int n184;                               // 0x184
    Object_144472520_2* p188;               // 0x188
    char _unk0x190[0x1AC];
    int n33C;                               // 0x33C
};

void sub_00000001401FA900();   // 0x00000001401FA900

// 0x0000000144472520
int sub_0000000144472520(Object_144472520_1* pArg1, Object_144472520_2* pArg2, void* pArg3)
{
    Object_144472520* pLocal1 = (Object_144472520*)(&pArg1->n28E10);
    if (pLocal1->n33C == 0)
        return -1;
    else
    {
        int nLocal2;
        if (pLocal1->p188)
        {
            *pArg2 = *pLocal1->p188;
            pArg2->n00 = pLocal1->n168;
            pArg2->n04 = pLocal1->n16C;
            pArg2->n14 = pLocal1->n168 >> pLocal1->n180;
            pArg2->n18 = pLocal1->n16C >> pLocal1->n184;
            nLocal2 = 0;
        }
        else
            nLocal2 = -1;
        sub_00000001401FA900();
        return nLocal2;
    }
}
