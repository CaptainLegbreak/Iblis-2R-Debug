// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AE69C0;
struct Object_140AE69C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};

void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0

// 0x0000000140AE69C0
int sub_0000000140AE69C0(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140AE69C0 tLocal1;
    sub_000000014090B9F0(pArg1, &tLocal1);
    if (nArg2 + nArg4 >= tLocal1.n00)
    {
        if (nArg3 + nArg4 >= tLocal1.n04 || nArg3 - nArg4 <= tLocal1.n04 + tLocal1.n0C)
            return 1;
        else
            return 0;
    }
    else if (nArg2 - nArg4 <= tLocal1.n00 + tLocal1.n08)
    {
        if (nArg3 + nArg4 >= tLocal1.n04 || nArg3 - nArg4 <= tLocal1.n04 + tLocal1.n0C)
            return 1;
        else
            return 0;
    }
    return 0;
}
