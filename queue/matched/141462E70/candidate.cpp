// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141462E70;
struct Object_141462E70
{
    char _unk0x00[0x1A8];
    int n1A8;                               // 0x1A8
    int n1AC;                               // 0x1AC
    int n1B0;                               // 0x1B0
    int n1B4;                               // 0x1B4
};

bool sub_000000014036AEC0();   // 0x000000014036AEC0
void* sub_000000014050AED0(void*);   // 0x000000014050AED0
unsigned short sub_000000014050B300(void*);   // 0x000000014050B300
int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes

// 0x0000000141462E70
void sub_0000000141462E70(Object_141462E70* pArg1, void* pArg2)
{
    pArg1->n1A8 = sub_000000014036AEC0();
    void* pLocal1 = sub_000000014050AED0(nullptr);
    unsigned short nLocal2 = sub_000000014050B300(pLocal1);
    for (void* pLocal3 = sub_000000014050AED0(pLocal1); pLocal3; pLocal3 = sub_000000014050AED0(pLocal3))
    {
        ++pArg1->n1AC;
        if (nLocal2 == sub_000000014050B300(pLocal3))
            ++pArg1->n1B0;
    }
    pArg1->n1B4 = StatsGetCurrentStat(pArg2, 80, 0);
}
