// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;
struct UNIT
{
    char _unk0x00[0x138];
    unsigned long long nTimestamp;          // 0x138
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
unsigned long long sub_0000000143701610();   // 0x0000000143701610
// iblis: differs eight bytes of the result are used here

// 0x0000000140659FF0
bool sub_0000000140659FF0(UNIT* pArg1)
{
    if ((long long)sub_0000000143701610() > (long long)pArg1->nTimestamp)
    {
        if ((unsigned int)sub_0000000140491100(UNITS_GetSeed(pArg1), 100) < 10)
            sub_0000000140601530(0x9C9, pArg1, 0, 0, 0);
        unsigned long long nLocal1 = sub_0000000143701610();
        pArg1->nTimestamp = nLocal1 + (unsigned long long)(unsigned int)(sub_0000000140491100(UNITS_GetSeed(pArg1), 60) * 1000);
    }
    return true;
}
