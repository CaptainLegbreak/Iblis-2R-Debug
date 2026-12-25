// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140E18630;
struct Object_140E18630_1;
struct Object_140E18630_2;
#pragma pack(push, 1)
struct Object_140E18630
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
    unsigned short a03[6];
    char _unk0x0F[0x1];
};
#pragma pack(pop)
struct Object_140E18630_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140E18630_2
{
    char _unk0x00[0xAC];
    unsigned short nAC;                 // 0xAC
};

void sub_0000000140C79BB0(void*, void*);   // 0x0000000140C79BB0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140E18630
void ACT5Q6_SendZooMonsterId(void* pArg1, void* pArg2)
{
    void* pLocal1 = UnitGetClient((UNIT*)pArg2);
    Object_140E18630 tLocal2;
    memset(&tLocal2, 0, 15);
    tLocal2.n00 = 80;
    tLocal2.n01 = 36;
    Object_140E18630_1* pLocal3 = (Object_140E18630_1*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 36);
    Object_140E18630_2* pLocal4 = (Object_140E18630_2*)(&pLocal3->n20);
    tLocal2.a03[0] = pLocal4->nAC;
    sub_0000000140C79BB0(pLocal1, &tLocal2);
}
