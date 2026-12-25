// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA7EC0;
struct Object_140EA7EC0_1;
struct Object_140EA7EC0_2;
struct UNIT;
struct Object_140EA7EC0_2
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_140EA7EC0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03;
    short _unk0x04;
};
#pragma pack(push, 1)
struct Object_140EA7EC0
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x6];
};
#pragma pack(pop)
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void sub_0000000140C78870(void*, void*);   // 0x0000000140C78870
void sub_0000000140C78E20(void*, void*);   // 0x0000000140C78E20
bool sub_0000000140C837D0(void*);   // 0x0000000140C837D0
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140EA7EC0
int sub_0000000140EA7EC0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    D2ClientStrc* pLocal1 = SUNIT_GetClientFromPlayer(pArg2);
    bool bLocal2 = sub_0000000140C837D0(pLocal1);
    if (bLocal2 != true)
        return 0;
    Object_140EA7EC0 tLocal3;
    tLocal3.n00 = 83;
    tLocal3.n01 = 5;
    tLocal3.n05 = 0;
    tLocal3.n09 = 1;
    sub_0000000140C78870(pLocal1, &tLocal3);
    Object_140EA7EC0_1 tLocal4 = {};
    tLocal4.n00 = 93;
    tLocal4.n01 = 10;
    tLocal4.n02 = 16;
    sub_0000000140C78E20(pLocal1, &tLocal4);
    D2QuestDataStrc* pLocal5 = QUESTS_GetQuestData(pArg1, 10);
    Object_140EA7EC0_2* pLocal6 = (Object_140EA7EC0_2*)(&pLocal5->n20);
    if (!pLocal6->n02)
        SUNIT_AttachSound(pArg2, 56, pArg2);
    return 0;
}
