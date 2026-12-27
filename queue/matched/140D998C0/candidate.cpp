// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D998C0;
struct D2GameStrc;
struct Object_140D998C0_2;
struct Object_140D998C0_2
{
    char _unk0x00[0x80];
};
struct D2GameStrc
{
    char _unk0x00[0x21D8];
    Object_140D998C0* pObjectControl;   // 0x21D8
};
struct Object_140D998C0
{
    char _unk0x00[0x2070];
    unsigned short an2070[1];               // 0x2070
};

int sub_000000014040D0D0(void*, void*, ...);   // 0x000000014040D0D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D9A4B0(void*, void*);   // 0x0000000140D9A4B0

// 0x0000000140D998C0
void sub_0000000140D998C0(D2GameStrc* pArg1)
{
    Object_140D998C0* pLocal1 = pArg1->pObjectControl;
    Object_140D998C0_2 tLocal3;
    for (int nLocal2 = 1; nLocal2 < 97; ++nLocal2)
    {
        if (pLocal1->an2070[nLocal2])
        {
            sub_000000014040D0D0(&tLocal3, (void*)"Attempted to place group %d %d times\n", nLocal2, pLocal1->an2070[nLocal2]);
            sub_0000000140D9A4B0(pArg1, &tLocal3);
        }
    }
    sub_000000014040D0D0(&tLocal3, (void*)"%d Rooms where we wanted to place - no group beat the odds\n", pLocal1->an2070[98]);
    sub_0000000140D9A4B0(pArg1, &tLocal3);
    sub_000000014040D0D0(&tLocal3, (void*)"%d rooms tried to place 1+ group(s); %d rooms w/no objs\n", pLocal1->an2070[97], pLocal1->an2070[0]);
    sub_0000000140D9A4B0(pArg1, &tLocal3);
}
