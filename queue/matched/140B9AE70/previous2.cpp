// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct Object_140A3EBC0;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x12C];
    int dwSeed;                         // 0x12C
    char _unk0x130[0x4];
    int dwSeedForced;                   // 0x134
};

extern int g_00000001499BFA24;   // 0x00000001499BFA24
unsigned int SEED_RollRandomNumber(D2SeedStrc*);   // 0x00000001403A9280
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A3EBA0(int);   // 0x0000000140A3EBA0
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void* sub_0000000140BA5230(void*);   // 0x0000000140BA5230
void DebugTrace(char const*, ...);   // 0x0000000141962F20
unsigned long long sub_0000000143794D30();   // 0x0000000143794D30

// 0x0000000140B9AE70
void sub_0000000140B9AE70(D2GameStrc* pArg1)
{
    if (g_00000001499BFA24 == -1)
    {
        pArg1->dwSeedForced = 0;
        void* pLocal1 = (void*)sub_0000000143794D30();
        sub_0000000140A3EBC0((Object_140A3EBC0*)sub_0000000140BA5230(pArg1));
        int nLocal2 = sub_0000000140A3EBA0((int)pLocal1);
        D2SeedStrc* pLocal3 = (D2SeedStrc*)sub_0000000140BA5230(pArg1);
        sub_0000000140A3EC10(pLocal3, nLocal2);
        pArg1->dwSeed = sub_0000000140A3EBA0(SEED_RollRandomNumber((D2SeedStrc*)sub_0000000140BA5230(pArg1)));
    }
    else
    {
        pArg1->dwSeedForced = 1;
        pArg1->dwSeed = g_00000001499BFA24;
        sub_0000000140A3EBC0((Object_140A3EBC0*)sub_0000000140BA5230(pArg1));
        int nLocal4 = g_00000001499BFA24;
        D2SeedStrc* pLocal5 = (D2SeedStrc*)sub_0000000140BA5230(pArg1);
        sub_0000000140A3EC10(pLocal5, nLocal4);
    }
    DebugTrace((char const*)"Setting game seed to: %08x\n", pArg1->dwSeed);
}
