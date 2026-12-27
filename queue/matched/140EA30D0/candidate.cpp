// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090C150;
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA30D0_2;
struct Object_140EA30D0_2
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1];
    unsigned short n3A;                     // 0x3A
    char _unk0x3C[0x10];
    int an4C[1];                            // 0x4C
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                  // 0x08
    char _unk0x10[0x10];
    unsigned char tState;               // 0x20
};
struct D2GameStrc
{
    char _unk0x00[0x190];
    unsigned char n190;                     // 0x190
};

extern int g_00000001499E7D48[];   // 0x00000001499E7D48
int sub_000000014090C150(Object_14090C150*);   // 0x000000014090C150
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
// iblis: differs the pointer types here are ours, and the code is the same

// 0x0000000140EA30D0
int sub_0000000140EA30D0(D2QuestDataStrc* pArg1)
{
    void* pLocal1 = &pArg1->pGame->n190;
    int nLocal2 = sub_000000014090C150(*(Object_14090C150**)sub_0000000140BA3D00(pLocal1, (void*)1));
    if (nLocal2 != 0)
    {
        int nLocal3 = nLocal2 - 66;
        Object_140EA30D0_2* pLocal4 = (Object_140EA30D0_2*)(&pArg1->tState);
        if (!pLocal4->n38)
        {
            pLocal4->n38 = 1;
            int nLocal5 = 0;
            int nLocal6 = 0;
            for (int nLocal7 = 0; nLocal7 < 7; ++nLocal7)
            {
                if (nLocal6 == nLocal3)
                {
                    ++nLocal6;
                    continue;
                }
                else if (nLocal6 < 7 && nLocal5 < 6)
                {
                    pLocal4->an4C[nLocal5] = g_00000001499E7D48[nLocal6];
                    ++nLocal5;
                    ++nLocal6;
                }
            }
        }
        if (pLocal4->n3A == 6)
            pLocal4->n3A = 0;
        int nLocal8 = pLocal4->an4C[(unsigned long long)(unsigned int)pLocal4->n3A];
        ++pLocal4->n3A;
        return nLocal8;
    }
    return 307;
}
