// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B32E40;
struct Object_140B32E40_1;
struct Object_140B32E40_1
{
    void* _unk0x00[2];
};
struct Object_140B32E40
{
    char _unk0x00[0x10];
};

void* sub_0000000140B345D0(void*, void*);   // 0x0000000140B345D0
bool sub_0000000140B35560(void*, void*);   // 0x0000000140B35560

// 0x0000000140B32E40
void* sub_0000000140B32E40(Object_140B32E40* pArg1, Object_140B32E40* pArg2, void* pArg3)
{
    long long nLocal1 = 0;
    for (; pArg1 != pArg2; ++pArg1)
    {
        Object_140B32E40_1 tLocal2;
        Object_140B32E40_1* pLocal3;
        if (sub_0000000140B35560(&pArg3, (pLocal3 = &tLocal2, sub_0000000140B345D0(pLocal3, pArg1))))
            ++nLocal1;
    }
    return (void*)nLocal1;
}
