// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C6F10;
struct Object_1442C6F10
{
    char _unk0x00[0xD8];
};

int sub_00000001442C1E90(void*);   // 0x00000001442C1E90
void sub_00000001443CE6C0(void*, void*);   // 0x00000001443CE6C0

// 0x00000001442C6F10
void sub_00000001442C6F10(Object_1442C6F10* pArg1, void* pArg2)
{
    if (sub_00000001442C1E90(pArg2))
    {
        for (int nLocal1 = 0; nLocal1 < 2; ++nLocal1)
        {
            for (int nLocal2 = 0; nLocal2 < 2; ++nLocal2)
            {
                for (int nLocal3 = 0; nLocal3 < 6; ++nLocal3)
                {
                    for (int nLocal4 = 0; nLocal4 < (nLocal3 == 0 ? 3 : 6); ++nLocal4)
                    {
                        for (int nLocal5 = 0; nLocal5 < 3; ++nLocal5)
                        {
                            sub_00000001443CE6C0(pArg2, (void*)((long long)(&pArg1[nLocal1]) + (long long)nLocal2 * 108 + (long long)nLocal3 * 18 + (long long)nLocal4 * 3 + (long long)nLocal5));
                        }
                    }
                }
            }
        }
    }
}
