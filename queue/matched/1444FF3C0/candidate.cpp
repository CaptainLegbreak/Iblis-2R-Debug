// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444FF3C0;
struct Object_1444FF3C0_1;
struct Object_1444FF3C0_2;
struct Object_1444FF3C0_3;
struct Object_1444FF3C0_4;
struct Object_1444FF3C0_5;
struct Object_1444FF3C0_6;
struct Object_1444FF3C0_7;
struct Object_1444FF3C0_8;
struct Object_1444FF3C0_9;
struct Object_1444FF3C0_10;
struct Object_1444FF3C0_11;
struct Object_1444FF3C0_6
{
    void* _unk0x00[864];
};
struct Object_1444FF3C0
{
    char _unk0x00[0x141A0];
    Object_1444FF3C0_6 a141A0[4];
    long long a1ADA0[3];
    long long a1ADB8[4];
    int n1ADD8;                         // 0x1ADD8
    int n1ADDC;                         // 0x1ADDC
};
struct Object_1444FF3C0_11
{
    void* _unk0x00[864];
};
struct Object_1444FF3C0_1
{
    char _unk0x00[0x141A0];
    Object_1444FF3C0_11 a141A0[4];
    long long a1ADA0[3];
    long long a1ADB8[4];
    int n1ADD8;                         // 0x1ADD8
    int n1ADDC;                         // 0x1ADDC
};
struct Object_1444FF3C0_2
{
    void* _unk0x00[6];
};
struct Object_1444FF3C0_3
{
    void* _unk0x00[36];
};
struct Object_1444FF3C0_4
{
    void* _unk0x00[216];
};
struct Object_1444FF3C0_5
{
    void* _unk0x00[432];
};
struct Object_1444FF3C0_7
{
    void* _unk0x00[6];
};
struct Object_1444FF3C0_8
{
    void* _unk0x00[36];
};
struct Object_1444FF3C0_9
{
    void* _unk0x00[216];
};
struct Object_1444FF3C0_10
{
    void* _unk0x00[432];
};


// 0x00000001444FF3C0
void sub_00000001444FF3C0(Object_1444FF3C0* pArg1, Object_1444FF3C0_1* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        pArg1->a1ADA0[nLocal1] += pArg2->a1ADA0[nLocal1];
    }
    nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        pArg1->a1ADB8[nLocal1] += pArg2->a1ADB8[nLocal1];
    }
    nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        int nLocal2 = 0;
        for (; nLocal2 < 2; ++nLocal2)
        {
            int nLocal3 = 0;
            for (; nLocal3 < 2; ++nLocal3)
            {
                int nLocal4 = 0;
                for (; nLocal4 < 6; ++nLocal4)
                {
                    int nLocal5 = 0;
                    for (; nLocal5 < 6; ++nLocal5)
                    {
                        int nLocal6 = 0;
                        for (; nLocal6 < 12; ++nLocal6)
                        {
                            ((int*)((Object_1444FF3C0_2*)((Object_1444FF3C0_3*)((Object_1444FF3C0_4*)((Object_1444FF3C0_5*)(&pArg1->a141A0[nLocal1]) + nLocal2) + nLocal3) + nLocal4) + nLocal5))[nLocal6] += ((int*)((Object_1444FF3C0_7*)((Object_1444FF3C0_8*)((Object_1444FF3C0_9*)((Object_1444FF3C0_10*)(&pArg2->a141A0[nLocal1]) + nLocal2) + nLocal3) + nLocal4) + nLocal5))[nLocal6];
                        }
                    }
                }
            }
        }
    }
    pArg1->n1ADD8 += pArg2->n1ADD8;
    pArg1->n1ADDC += pArg2->n1ADDC;
}
