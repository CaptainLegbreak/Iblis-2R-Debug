// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444C1D20;
struct Object_1444C1D20_1;
struct Object_1444C1D20_2;
struct Object_1444C1D20_3;
struct Object_1444C1D20_4;
struct Object_1444C1D20_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
};
struct Object_1444C1D20
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x4];
    unsigned char n06;                  // 0x06
    char _unk0x07[0xD];
    Object_1444C1D20_2 a14[1];
};
struct Object_1444C1D20_1
{
    void* _unk0x00[5];
};
struct Object_1444C1D20_4
{
    void* _unk0x00[5];
};
struct Object_1444C1D20_3
{
    char _unk0x00[0xA0];
    Object_1444C1D20_4 aA0[1];
};

extern unsigned char num_4x4_blocks_high_lookup[];   // 0x0000000148A32920
extern unsigned char num_4x4_blocks_wide_lookup[];   // 0x0000000148A32930

extern unsigned char size_group_lookup[];   // 0x0000000148A32940

// 0x00000001444C1D20
void sub_00000001444C1D20(Object_1444C1D20_3* pArg1, Object_1444C1D20* pArg2)
{
    unsigned char nLocal1 = pArg2->n01;
    unsigned char nLocal2 = pArg2->n06;
    unsigned char nLocal3 = pArg2->n00;
    if (nLocal3 < 3)
    {
        int nLocal4 = ((unsigned char*)num_4x4_blocks_wide_lookup)[nLocal3];
        int nLocal5 = ((unsigned char*)num_4x4_blocks_high_lookup)[nLocal3];
        int nLocal6 = 0;
        for (; nLocal6 < 2; nLocal6 += nLocal5)
        {
            int nLocal7 = 0;
            for (; nLocal7 < 2; nLocal7 += nLocal4)
            {
                ++((int*)(&((Object_1444C1D20_1*)pArg1)[0]))[pArg2->a14[nLocal7 + nLocal6 * 2].n00];
            }
        }
    }
    else
    {
        ++((int*)(&((Object_1444C1D20_1*)pArg1)[size_group_lookup[nLocal3]]))[nLocal1];
    }
    ++((int*)(&pArg1->aA0[nLocal1]))[nLocal2];
}
