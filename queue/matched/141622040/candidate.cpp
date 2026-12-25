// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Object_141622040;
struct Object_141622040_1;
struct Object_141622040_2;
struct Object_141622040_3;
struct Object_141622040_4;
struct Object_141622040_5;
struct Object_141622040_6;
struct Object_141622040_7;
struct PanelManager;
struct Object_141622040_7
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10(int);
};
struct Object_141622040_6
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(int);
};
struct Object_141622040_5
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_141622040_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_141622040_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_141622040_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_141622040_1
{
    char _unk0x00[0x8];
};
struct Object_141622040
{
    char _unk0x00[0x8];
};
struct PanelManager
{
    void* LoadPanel(void*);   // 0x0000000141622970
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x2F];
    unsigned char n88;                      // 0x88
};
struct Object_14038FF10
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};

bool GetVisible(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001404C5B80(void*);   // 0x00000001404C5B80
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* sub_000000014072C3C0(void*);   // 0x000000014072C3C0
void* sub_000000014072C3E0(void*);   // 0x000000014072C3E0
void* sub_0000000140F86460(void*);   // 0x0000000140F86460
void* GetChildPanel(PanelManager*, void*);   // 0x0000000141621B80
void UnloadPanel(PanelManager*, void*);   // 0x0000000141623130
void* FetchPanel(PanelManager*, void*);   // 0x0000000141623220
void sub_000000014162FE10(void*, void*);   // 0x000000014162FE10
void sub_0000000143ED2470(unsigned char);   // 0x0000000143ED2470
void sub_0000000143EDAB20(unsigned char);   // 0x0000000143EDAB20

// 0x0000000141622040
void sub_0000000141622040(PanelManager* pArg1, Object_141622040_5* pArg2)
{
    Object_141622040* pLocal1;
    Object_141622040_1* pLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    Object_141622040* pLocal7;
    Object_141622040_1* pLocal8;
    Object_141622040_2* pLocal9;
    Object_141622040_3* pLocal10;
    Object_141622040_4* pLocal11;
    int nLocal12;
    Object_14038FF10* pLocal13;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0x2469F1AD8B1BFF29ULL:
        pLocal5 = sub_0000000140F86460(pArg2);
        pLocal6 = nullptr;
        if (!GetChildPanel(pArg1, pLocal5))
        {
            pLocal6 = pArg1->LoadPanel(pLocal5);
            if (pLocal6)
            {
                void* pLocal14 = &pArg1->n88;
                sub_000000014162FE10(pLocal14, &pLocal6);
            }
        }
        break;
    case 0x755016D34D220310ULL:
        UnloadPanel(pArg1, sub_0000000140F86460(pArg2));
        break;
    case 0xF5F3FF49A9E343C9ULL:
        pLocal4 = &pArg1->n58;
        pLocal8 = (Object_141622040_1*)sub_000000014072C3C0(pLocal4);
        pLocal2 = (Object_141622040_1*)sub_000000014072C3E0(pLocal4);
        for (; pLocal8 != pLocal2; ++pLocal8)
        {
            Object_141622040_1* pLocal15 = pLocal8;
            UnloadPanel(pArg1, sub_0000000140699950(sub_000000014069DE00(pLocal15)));
        }
        break;
    case 0x723D40E52F74E229ULL:
        pLocal11 = (Object_141622040_4*)FetchPanel(pArg1, sub_0000000140F86460(pArg2));
        if (pLocal11)
        {
            pLocal11->Slot9(true);
            pLocal11->Slot10(true);
        }
        break;
    case 0x834A57DFA3BB5E67ULL:
        pLocal3 = &pArg1->n58;
        pLocal7 = (Object_141622040*)sub_000000014072C3C0(pLocal3);
        pLocal1 = (Object_141622040*)sub_000000014072C3E0(pLocal3);
        for (; pLocal7 != pLocal1; ++pLocal7)
        {
            Object_141622040* pLocal16 = pLocal7;
            Object_141622040_6* pLocal17 = (Object_141622040_6*)sub_000000014069DE00(pLocal16);
            pLocal17->Slot9(0);
            Object_141622040_7* pLocal18 = (Object_141622040_7*)sub_000000014069DE00(pLocal16);
            pLocal18->Slot10(0);
        }
        pLocal10 = (Object_141622040_3*)FetchPanel(pArg1, sub_0000000140F86460(pArg2));
        if (pLocal10)
        {
            pLocal10->Slot9(true);
            pLocal10->Slot10(true);
        }
        break;
    case 0x369987DC5FFB876BULL:
        pLocal9 = (Object_141622040_2*)GetChildPanel(pArg1, sub_0000000140F86460(pArg2));
        if (pLocal9)
        {
            pLocal9->Slot9(0);
            pLocal9->Slot10(0);
        }
        break;
    case 0x3A88D5B155B61F65ULL:
        pLocal13 = (Object_14038FF10*)GetChildPanel(pArg1, sub_0000000140F86460(pArg2));
        if (pLocal13)
        {
            pLocal13->Slot9(!GetVisible(pLocal13) ? true : false);
            pLocal13->Slot10(!GetVisible(pLocal13) ? true : false);
        }
        else
        {
            pLocal13 = (Object_14038FF10*)FetchPanel(pArg1, sub_0000000140F86460(pArg2));
            if (pLocal13)
            {
                pLocal13->Slot9(true);
                pLocal13->Slot10(true);
            }
        }
        break;
    case 0xD0EB9D1BB16C85EBULL:
        nLocal12 = *(int*)sub_00000001404C5B80(pArg2);
        sub_0000000143ED2470(nLocal12 != 0 ? true : false);
        sub_0000000143EDAB20(nLocal12 != 0 ? true : false);
    }
}
