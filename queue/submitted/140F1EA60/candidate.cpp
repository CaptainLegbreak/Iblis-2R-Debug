// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F1EA60;
struct Object_140F1EA60
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
int sub_0000000140D9DFB0(void*, int, int);   // 0x0000000140D9DFB0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F1EA60
unsigned char sub_0000000140F1EA60(Object_140F1EA60* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 266)
    {
        D2QuestDataStrc* pLocal1;
        if (!(pLocal1 = QUESTS_GetQuestData(pArg1->p08, 1))->bNotIntro)
            return 0;
        if (sub_0000000140D9DFB0(pArg1->p08, 1, 13))
            return 0;
        void* pLocal2 = sub_0000000140BC9360(pArg1->p08, pArg3);
        if (!sub_00000001409A5180(pLocal2, 1, 0) && !sub_00000001409A5180(pLocal2, 1, 13) && !sub_00000001409A5180(pLocal2, 1, 1))
            return 1;
    }
    return 0;
}
