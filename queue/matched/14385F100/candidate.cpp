// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14385F100;
struct Object_14385F100
{
    char _unk0x00[0x400];
};

bool sub_00000001431F6C30(void*, void*, int);   // 0x00000001431F6C30

// 0x000000014385F100
void sub_000000014385F100(void* pArg1, int nArg2)
{
    Object_14385F100 tLocal1;
    while (nArg2 >= 0x400)
    {
        if (!sub_00000001431F6C30(pArg1, &tLocal1, 0x400))
            return;
        nArg2 = (int)((long long)nArg2 - 0x400);
    }
    if (nArg2 >= 1)
        sub_00000001431F6C30(pArg1, &tLocal1, nArg2);
}
