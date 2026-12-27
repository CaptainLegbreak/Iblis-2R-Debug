// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2QuestDataStrc;
struct Object_140EA8700_1;
struct Object_140EA8700_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                        // 0x08
    char _unk0x10[0x3];
    unsigned char n13;                      // 0x13
    unsigned char fState;               // 0x14
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
void ACT2Q3_StartDarknessForPlayer(void*, void*);   // 0x0000000140EA8670
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EA8700
void sub_0000000140EA8700(D2QuestDataStrc* pArg1, Object_140EA8700_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (sub_00000001409A5180(pLocal2, 11, 0) == 1 || sub_00000001409A5180(pLocal2, 11, 1) == 1)
    {
        sub_0000000140DA0740(pLocal1->pGame, 11, 13);
        return;
    }
    if (sub_00000001409A5180(pLocal2, 11, 2) == 1)
    {
        ACT2Q3_StartDarknessForPlayer(pLocal1, pArg2->p18);
        if (sub_00000001409A5180(pLocal2, 11, 4))
        {
            pLocal1->n13 = 2;
            pLocal1->fState = 3;
            return;
        }
        if (sub_00000001409A5180(pLocal2, 11, 3))
        {
            pLocal1->n13 = 2;
            pLocal1->fState = 2;
            return;
        }
        pLocal1->n13 = 1;
        pLocal1->fState = 1;
    }
}
