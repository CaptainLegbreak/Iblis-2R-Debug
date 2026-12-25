// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439DE9E0;
struct Object_1439DE9E0
{
    char _unk0x00[0x8];
    unsigned long long n08;                 // 0x08
    unsigned long long n10;                 // 0x10
};

void* sub_000000014033C580();   // 0x000000014033C580
unsigned long long sub_0000000140593DB0();   // 0x0000000140593DB0

// 0x00000001439DE9E0
void sub_00000001439DE9E0(Object_1439DE9E0* pArg1)
{
    unsigned long long nLocal1 = sub_0000000140593DB0();
    for (int nLocal2 = 0; nLocal2 < 0x7A120; ++nLocal2)
    {
        long long nLocal3 = (long long)sub_000000014033C580();
        long long nLocal4 = (long long)sub_000000014033C580();
        unsigned long long nLocal5 = nLocal4 - nLocal3;
        if ((long long)nLocal5 > 0 && (long long)nLocal5 < (long long)nLocal1)
            nLocal1 = nLocal5;
    }
    pArg1->n08 = nLocal1;
    pArg1->n10 = pArg1->n08;
}
