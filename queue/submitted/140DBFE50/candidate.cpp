// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DBFE50;
struct Object_140DBFE50
{
    char _unk0x00[0x14];
};

bool sub_0000000140DBDDD0(void*, void*, void*);   // 0x0000000140DBDDD0
void* sub_0000000140DC1430(void*);   // 0x0000000140DC1430

// 0x0000000140DBFE50
void sub_0000000140DBFE50(Object_140DBFE50* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000140DBDDD0(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        pArg1[nArg3] = *(Object_140DBFE50*)sub_0000000140DC1430(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(Object_140DBFE50*)sub_0000000140DC1430(pArg4);
}
