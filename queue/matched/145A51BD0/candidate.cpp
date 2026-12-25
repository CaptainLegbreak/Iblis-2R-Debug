// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A51BD0;
struct Object_145A51BD0
{
    char _unk0x00[0x80];
    char* p80;                              // 0x80
    char* p88;                              // 0x88
};

// 0x0000000145A51BD0
void sub_0000000145A51BD0(Object_145A51BD0* pArg1)
{
    while (pArg1->p88 != pArg1->p80)
    {
        char cLocal1 = *pArg1->p88;
        if (cLocal1 == 32 || cLocal1 == 9 || cLocal1 == 13 || cLocal1 == 10)
            ++pArg1->p88;
        else
            break;
    }
}
