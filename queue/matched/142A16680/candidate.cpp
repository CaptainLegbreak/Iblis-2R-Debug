// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A16680;
struct Object_142A16680_1;
struct Object_142A16680_2;
struct Object_142A16680_2
{
    short an00[1];                          // 0x00
    char _unk0x02[0x2];
    short an04[1];                          // 0x04
    char _unk0x06[0x2];
    int n08;                                // 0x08
};
struct Object_142A16680_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    int n10;                                // 0x10
};
struct Object_142A16680
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_00000001429C24A0(void*, int);   // 0x00000001429C24A0
int sub_0000000142A16C80(void*);   // 0x0000000142A16C80

// 0x0000000142A16680
void sub_0000000142A16680(Object_142A16680_2* pArg1, Object_142A16680* pArg2)
{
    int nLocal1 = 0;
    for (int nLocal2 = sub_0000000142A16C80(&pArg2->n20); nLocal1 < nLocal2; ++nLocal1)
    {
        void* pLocal3 = &pArg2->n20;
        Object_142A16680_1* pLocal4 = (Object_142A16680_1*)sub_00000001429C24A0(pLocal3, nLocal1);
        pArg1[nLocal1].n08 = pLocal4->n10;
        (&pArg1[nLocal1])->an04[0] = (short)(int)((pLocal4->f08 - -2.0f) * 65536.0f / 4.0f);
        (&pArg1[nLocal1])->an04[1] = (short)(int)((pLocal4->f0C - -2.0f) * 65536.0f / 4.0f);
        (&pArg1[nLocal1])->an00[0] = (short)(int)((pLocal4->f00 - -2048.0f) * 65536.0f / 6144.0f);
        (&pArg1[nLocal1])->an00[1] = (short)(int)((pLocal4->f04 - -2048.0f) * 65536.0f / 6144.0f);
    }
}
