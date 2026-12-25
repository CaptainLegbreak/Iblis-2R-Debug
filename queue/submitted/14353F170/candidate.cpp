// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353F170;
struct Object_14353F170
{
    char _unk0x00[0x20];
};

bool sub_000000014353C980(void*, void*, void*);   // 0x000000014353C980
void* sub_000000014353FAA0(void*);   // 0x000000014353FAA0

// 0x000000014353F170
void sub_000000014353F170(Object_14353F170* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_000000014353C980(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        pArg1[nArg3] = *(Object_14353F170*)sub_000000014353FAA0(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(Object_14353F170*)sub_000000014353FAA0(pArg4);
}
