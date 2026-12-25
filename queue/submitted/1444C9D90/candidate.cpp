// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444C9D90;
struct Object_1444C9D90_1;
struct Object_1444C9D90_2;
struct Object_1444C9D90_2
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_1444C9D90_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x89597];
    unsigned char* pB23A8;                  // 0xB23A8
    char _unk0xB23B0[0x20];
    Object_1444C9D90_2* pB23D0;             // 0xB23D0
};
struct Object_1444C9D90
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
};

int sub_00000001444CAA20(int);   // 0x00000001444CAA20

// 0x00000001444C9D90
void sub_00000001444C9D90(Object_1444C9D90_1* pArg1)
{
    Object_1444C9D90* pLocal1 = (Object_1444C9D90*)(&pArg1->n28E10);
    Object_1444C9D90_2* pLocal2 = pArg1->pB23D0;
    unsigned char* pLocal3 = pArg1->pB23A8;
    pLocal2->n14 = 0;
    pLocal2->n18 = 0;
    for (int nLocal4 = 0; nLocal4 < pLocal1->n35C; ++nLocal4)
    {
        for (int nLocal5 = 0; nLocal5 < pLocal1->n364; ++nLocal5)
        {
            if (sub_00000001444CAA20(pLocal3[nLocal4 * pLocal1->n364 + nLocal5]) == 1)
                ++pLocal2->n14;
            else if (sub_00000001444CAA20(pLocal3[nLocal4 * pLocal1->n364 + nLocal5]) == 2)
                ++pLocal2->n18;
        }
    }
}
