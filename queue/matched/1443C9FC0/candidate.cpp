// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C9FC0;
struct Object_1443C9FC0
{
    char _unk0x00[0x364];
    int n364;                               // 0x364
};

// 0x00000001443C9FC0
void sub_00000001443C9FC0(Object_1443C9FC0* pArg1, unsigned char* pArg2, unsigned char* pArg3, int nArg4, int nArg5, int nArg6)
{
    for (int nLocal1 = 0; nLocal1 < nArg6; ++nLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < nArg5; ++nLocal2)
        {
            pArg3[nArg4 + nLocal1 * pArg1->n364 + nLocal2] = (unsigned char)(pArg2 ? pArg2[nArg4 + nLocal1 * pArg1->n364 + nLocal2] : 0);
        }
    }
}
