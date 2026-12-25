// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140D9CF70)(void*, void*);
struct D2ClientStrc;
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140D9CF70;
struct Object_140D9CF70_1;
struct UNIT;
struct sub_0000000140DA52F0_Arg;
struct sub_0000000140DA52F0_Arg
{
    sub_0000000140DA52F0_Arg(unsigned char);   // 0x0000000140DA52F0
    sub_0000000140DA52F0_Arg(const sub_0000000140DA52F0_Arg&);
    char _unk0x00[0x2];
};
struct Object_140D9CF70_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03;
    short _unk0x04;
};
struct Object_140D9CF70
{
    D2GameStrc* p00;                        // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
    UNIT* p18;                              // 0x18
    void* _unk0x20[1];
    int n28;                                // 0x28
    int _unk0x2C;
    int n30;                                // 0x30
    int _unk0x34;
    void* _unk0x38[1];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x25E];
    Fn_140D9CF70 ap270[1];                  // 0x270
};

extern unsigned char g_0000000145D57BA3;   // 0x0000000145D57BA3
int sub_000000014090D370(unsigned char, unsigned char);   // 0x000000014090D370
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140C78E20(void*, void*);   // 0x0000000140C78E20
void D2GAME_PACKETS_SendPacket0x61(D2ClientStrc*, unsigned char);   // 0x0000000140C79D20
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140D9FA30(void*, void*, int, sub_0000000140DA52F0_Arg);   // 0x0000000140D9FA30
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000140DA0FE0(void*, void*);   // 0x0000000140DA0FE0
void sub_0000000140DA2BA0(void*, void*, unsigned char);   // 0x0000000140DA2BA0
void sub_0000000140F0F8E0(void*, void*);   // 0x0000000140F0F8E0

// 0x0000000140D9CF70
void sub_0000000140D9CF70(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_000000014090D370(pArg1->nDataSet, 1) == nArg4 && sub_000000014090D370(pArg1->nDataSet, 0) == nArg5)
    {
        if (!sub_00000001409A5180(pLocal1, 7, 0))
        {
            sub_00000001409A5220(pLocal1, 7, 0);
            sub_00000001409A5220(pLocal1, 7, 13);
            sub_0000000140DA0FE0(pArg1, pArg2);
            D2ClientStrc* pLocal2 = UnitGetClient(pArg2);
            D2GAME_PACKETS_SendPacket0x61(pLocal2, 2);
            sub_0000000140DA2BA0(pArg1, pArg2, 0);
        }
        if (sub_00000001409A5180(pLocal1, 6, 13) && sub_00000001409A5180(pLocal1, 6, 0))
        {
            D2QuestDataStrc* pLocal3 = QUESTS_GetQuestData(pArg1, 6);
            if (pLocal3 && pLocal3->bNotIntro)
            {
                Object_140D9CF70 tLocal4;
                tLocal4.p00 = pArg1;
                tLocal4.n08 = 3;
                tLocal4.n28 = 1;
                tLocal4.n30 = 40;
                tLocal4.p18 = pArg2;
                if (pLocal3->ap270[3])
                    pLocal3->ap270[3](pLocal3, &tLocal4);
            }
        }
        sub_0000000140F0F8E0(pArg1, pArg2);
        return;
    }
    if (sub_000000014090D370(pArg1->nDataSet, 2) == nArg4 && sub_000000014090D370(pArg1->nDataSet, 1) == nArg5)
    {
        if (!sub_00000001409A5180(pLocal1, 15, 0))
        {
            if (!sub_00000001409A5180(pLocal1, 10, 0))
            {
                sub_0000000140D9FA30(pArg1, pArg2, 0x20747368, sub_0000000140DA52F0_Arg(g_0000000145D57BA3));
                sub_0000000140D9FA30(pArg1, pArg2, 0x20706976, sub_0000000140DA52F0_Arg(g_0000000145D57BA3));
                sub_0000000140D9FA30(pArg1, pArg2, 0x2066736D, sub_0000000140DA52F0_Arg(g_0000000145D57BA3));
                sub_0000000140D9FA30(pArg1, pArg2, 0x20317274, sub_0000000140DA52F0_Arg(g_0000000145D57BA3));
                sub_00000001409A5220(pLocal1, 10, 0);
                sub_00000001409A5220(pLocal1, 10, 13);
            }
            sub_00000001409A5220(pLocal1, 15, 0);
            sub_00000001409A5220(pLocal1, 15, 13);
            sub_0000000140DA2BA0(pArg1, pArg2, 1);
            sub_0000000140DA0FE0(pArg1, pArg2);
            D2ClientStrc* pLocal5 = UnitGetClient(pArg2);
            D2GAME_PACKETS_SendPacket0x61(pLocal5, 3);
        }
        return;
    }
    if (sub_000000014090D370(pArg1->nDataSet, 4) == nArg4 && sub_000000014090D370(pArg1->nDataSet, 3) == nArg5 && !sub_00000001409A5180(pLocal1, 28, 0))
    {
        sub_00000001409A5220(pLocal1, 28, 0);
        sub_00000001409A5220(pLocal1, 28, 13);
        sub_0000000140DA2BA0(pArg1, pArg2, 1);
        sub_0000000140DA0FE0(pArg1, pArg2);
        D2ClientStrc* pLocal6 = UnitGetClient(pArg2);
        Object_140D9CF70_1 tLocal7 = {};
        tLocal7.n00 = 93;
        tLocal7.n01 = 23;
        tLocal7.n02 = 2;
        sub_0000000140C78E20(pLocal6, &tLocal7);
        D2GAME_PACKETS_SendPacket0x61(pLocal6, 5);
    }
}
