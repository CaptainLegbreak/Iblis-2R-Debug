// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DA06A0;
struct Object_140DA06A0_1;
struct Object_140DA06A0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x4];
    unsigned char n14;                  // 0x14
};
struct Object_140DA06A0_1
{
    long long _unk0x00[16];
};

int sub_000000014040D0D0(void*, void*, ...);   // 0x000000014040D0D0
void QUESTS_DebugOutput(void*, void*, void*, int);   // 0x0000000140D9F9E0

// 0x0000000140DA06A0
void QUESTS_StateDebug(Object_140DA06A0* pArg1, int nArg2, void* pArg3, int nArg4)
{
    pArg1->n14 = *(unsigned char*)&nArg2;
    Object_140DA06A0_1 tLocal1;
    sub_000000014040D0D0(&tLocal1, (void*)"changing state to %d\n", nArg2);
    QUESTS_DebugOutput(pArg1->p08, &tLocal1, pArg3, nArg4);
}
