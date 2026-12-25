// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DA1040;
struct Quest;
struct Object_140EA81F0;
struct Object_140EA81F0_1;
struct Object_140EA81F0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x4];
    unsigned char n14;                  // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                  // 0x20
};
struct Object_140EA81F0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

int sub_000000014065B080(void*, int, int);   // 0x000000014065B080
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
void* QUESTS_GetGlobalSeed(Object_140DA1040*);   // 0x0000000140DA1040
void sub_0000000140EA8170(void*, void*);   // 0x0000000140EA8170

// 0x0000000140EA81F0
void sub_0000000140EA81F0(Object_140EA81F0* pArg1)
{
    Object_140EA81F0_1* pLocal1 = (Object_140EA81F0_1*)(&pArg1->n20);
    if (!pArg1->n14 && !pLocal1->n01)
    {
        void* pLocal2 = QUESTS_GetGlobalSeed((Object_140DA1040*)pArg1->p08);
        QUESTS_CreateTimer((Quest*)pArg1, (void*)sub_0000000140EA8170, sub_000000014065B080(pLocal2, 15, 17));
        pLocal1->n01 = 1;
    }
}
