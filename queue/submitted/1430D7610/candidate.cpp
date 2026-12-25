// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430D7610;
struct Object_1430D7610
{
    void* _unk0x00[2];
};

bool sub_00000001430D60D0(void*, void*);   // 0x00000001430D60D0

// 0x00000001430D7610
void* sub_00000001430D7610(Object_1430D7610* pArg1, Object_1430D7610* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        Object_1430D7610 tLocal1;
        tLocal1 = *pArg1;
        if (sub_00000001430D60D0(&nArg3, &tLocal1))
            break;
    }
    return pArg1;
}
