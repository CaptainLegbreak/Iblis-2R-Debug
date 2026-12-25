// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14343D310;
struct Object_14343D310
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};

void sub_000000014343F980(void*, void*, int, char);   // 0x000000014343F980
int sub_0000000143440150(void*);   // 0x0000000143440150

// 0x000000014343D310
void* sub_000000014343D310(void* pArg1, int nArg2, int nArg3)
{
    if (sub_0000000143440150(&nArg2) <= sub_0000000143440150(&nArg3))
    {
        Object_14343D310 tLocal1;
        tLocal1.n00 = nArg2;
        tLocal1.n04 = nArg3 + 1;
        tLocal1.n08 = 0x110000;
        sub_000000014343F980(pArg1, &tLocal1, 2, 2);
    }
    return pArg1;
}
