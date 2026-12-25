// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E9FBE0;
struct Object_140E9FBE0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                     // 0x190
};

void sub_0000000140A0A990(unsigned char, void*);   // 0x0000000140A0A990
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E9FBE0
void sub_0000000140E9FBE0(D2GameStrc* pArg1, unsigned char nArg2)
{
    if (nArg2 == 1)
    {
        D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 10);
        if (pLocal1)
        {
            Object_140E9FBE0* pLocal2 = (Object_140E9FBE0*)(&pLocal1->n20);
            if (pLocal2->n03 == 1)
            {
                void* pLocal3 = &pArg1->n190;
                void* pLocal4 = *(void**)sub_0000000140BA3D00(pLocal3, (void*)1);
                unsigned char nLocal5 = pArg1->nDataSet;
                sub_0000000140A0A990(nLocal5, pLocal4);
                pLocal2->n03 = 0;
                pLocal2->n02 = 1;
            }
        }
    }
}
