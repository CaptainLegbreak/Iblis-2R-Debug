// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B00AA0;
struct Object_140D9F560;
struct Object_140D9F560_1;
struct Object_140D9F560_2;
struct Object_140D9F560
{
    char _unk0x00[0x2E8];
    void* p2E8;                         // 0x2E8
};
struct Object_140D9F560_1
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_140D9F560_2
{
    short n00;                          // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
};

void sub_0000000140B00AA0(Object_140B00AA0*, unsigned short, int);   // 0x0000000140B00AA0

// 0x0000000140D9F560
void QUESTS_InitScrollTextChain(Object_140D9F560* pArg1, void* pArg2, short nArg3, int nArg4)
{
    void* pLocal1 = pArg1->p2E8;
    int nLocal2 = 0;
    for (; nLocal2 < ((Object_140D9F560_1*)pLocal1)[nArg4].n80; ++nLocal2)
    {
        if (((Object_140D9F560_2*)(&((Object_140D9F560_1*)pLocal1)[nArg4]))[nLocal2].n00 == nArg3)
        {
            int nLocal3 = ((Object_140D9F560_2*)(&((Object_140D9F560_1*)pLocal1)[nArg4]))[nLocal2].n04;
            if (nLocal3 == 1)
            {
                nLocal3 = 0;
            }
            sub_0000000140B00AA0((Object_140B00AA0*)pArg2, ((Object_140D9F560_2*)(&((Object_140D9F560_1*)pLocal1)[nArg4]))[nLocal2].n02, nLocal3);
        }
    }
}
