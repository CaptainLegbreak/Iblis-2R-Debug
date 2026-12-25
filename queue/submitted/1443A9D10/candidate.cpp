// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443A9D10;
struct Object_1443A9D10_1;
struct Object_1443A9D10_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x3F];
};
struct Object_1443A9D10
{
    char _unk0x00[0xC80];
    Object_1443A9D10_1 atC80[1];            // 0xC80
    char _unk0xCC0[0x40];
    unsigned char anD00[1];                 // 0xD00
};

// 0x00000001443A9D10
void sub_00000001443A9D10(Object_1443A9D10* pArg1)
{
    for (int nLocal1 = 0; nLocal1 <= 63; ++nLocal1)
    {
        if (nLocal1 >= 40)
        {
            (&pArg1->atC80[0])->an00[nLocal1] = 2;
            (&pArg1->atC80[1])->an00[nLocal1] = 3;
        }
        else if (nLocal1 >= 20)
        {
            (&pArg1->atC80[0])->an00[nLocal1] = 1;
            (&pArg1->atC80[1])->an00[nLocal1] = 2;
        }
        else if (nLocal1 >= 15)
        {
            (&pArg1->atC80[0])->an00[nLocal1] = 1;
            (&pArg1->atC80[1])->an00[nLocal1] = 1;
        }
        else
        {
            (&pArg1->atC80[0])->an00[nLocal1] = 0;
            (&pArg1->atC80[1])->an00[nLocal1] = 0;
        }
    }
    pArg1->anD00[0] = 1;
    pArg1->anD00[1] = 1;
    pArg1->anD00[2] = 1;
    pArg1->anD00[3] = 1;
    pArg1->anD00[4] = 0;
    pArg1->anD00[7] = 1;
    pArg1->anD00[5] = 2;
    pArg1->anD00[6] = 2;
    pArg1->anD00[8] = 2;
    pArg1->anD00[9] = 3;
}
