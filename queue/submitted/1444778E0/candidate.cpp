// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444778E0;
struct Object_1444778E0_1;
struct Object_1444778E0_1
{
    char _unk0x00[0xD80];
};
struct Object_1444778E0
{
    char _unk0x00[0x480];
};

void sub_00000001444777F0(int*, int*);   // 0x00000001444777F0

// 0x00000001444778E0
void sub_00000001444778E0(Object_1444778E0* pArg1, Object_1444778E0_1* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < 2; ++nLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < 2; ++nLocal2)
        {
            for (int nLocal3 = 0; nLocal3 < 6; ++nLocal3)
            {
                for (int nLocal4 = 0; nLocal4 < (nLocal3 == 0 ? 3 : 6); ++nLocal4)
                {
                    sub_00000001444777F0((int*)((long long)(&pArg1[nLocal1]) + (long long)nLocal2 * 576 + (long long)nLocal3 * 96 + (long long)nLocal4 * 16), (int*)((long long)(&pArg2[nLocal1]) + (long long)nLocal2 * 0x6C0 + (long long)nLocal3 * 288 + (long long)nLocal4 * 48));
                }
            }
        }
    }
}
