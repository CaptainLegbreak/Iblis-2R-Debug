// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444F2780;
struct Object_1444F2780_1;
struct Object_1444F2780_2;
struct Object_1444F2780_3;
struct Object_1444F2780_3
{
    int an00[1];                            // 0x00
    char _unk0x04[0x8];
};
struct Object_1444F2780_2
{
    char _unk0x00[0x3030];
    Object_1444F2780_3 at3030[1];           // 0x3030
};
struct Object_1444F2780_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
};
struct Object_1444F2780
{
    char _unk0x00[0x454];
    unsigned char n454;                     // 0x454
};

// 0x00000001444F2780
void sub_00000001444F2780(Object_1444F2780* pArg1, Object_1444F2780_2* pArg2)
{
    if (pArg1->n454 == 4)
    {
        int nLocal1 = 0;
        int nLocal2 = 0;
        Object_1444F2780_1 tLocal3;
        for (; nLocal2 < 3; ++nLocal2)
        {
            tLocal3.an00[nLocal2] = 0;
            for (int nLocal4 = 0; nLocal4 < 4; ++nLocal4)
            {
                tLocal3.an00[nLocal2] += (&pArg2->at3030[nLocal4])->an00[nLocal2];
            }
            nLocal1 += tLocal3.an00[nLocal2] > 0 ? 1 : 0;
        }
        if (nLocal1 == 1)
        {
            nLocal2 = 0;
            for (; nLocal2 < 3; ++nLocal2)
            {
                if (tLocal3.an00[nLocal2] != 0)
                {
                    pArg1->n454 = (unsigned char)nLocal2;
                    break;
                }
            }
        }
    }
}
