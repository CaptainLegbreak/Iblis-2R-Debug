// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2QuestDataStrc;
struct Object_140F36A00;
struct Object_140F36AB0;
struct Object_140F36AB0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct D2QuestDataStrc
{
    char _unk0x00[0x21];
    unsigned char n21;                      // 0x21
    char _unk0x22[0x24E];
    void* ap270[1];                         // 0x270
};

void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
void sub_0000000140F36A00(D2QuestDataStrc*, Object_140F36A00*);   // 0x0000000140F36A00

// 0x0000000140F36AB0
void sub_0000000140F36AB0(D2QuestDataStrc* pArg1, Object_140F36AB0* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    short nLocal2 = pArg2->n28;
    unsigned short nLocal3 = pArg2->n30;
    void* pLocal4 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (nLocal2 == 245)
    {
        switch (nLocal3)
        {
        case 543:
            QUESTS_StateDebug(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q2.cpp", 462);
            sub_00000001409A5220(pLocal4, 18, 2);
            pLocal1->n21 = 1;
            pLocal1->ap270[2] = (void*)sub_0000000140F36A00;
            break;
        case 545:
            sub_00000001409A5220(pLocal4, 18, 3);
            break;
        case 544:
            sub_00000001409A5220(pLocal4, 18, 6);
            break;
        case 546:
            sub_00000001409A5220(pLocal4, 18, 4);
            break;
        case 547:
            sub_00000001409A5220(pLocal4, 18, 5);
            break;
        case 548:
            sub_00000001409A5220(pLocal4, 18, 7);
        }
    }
}
