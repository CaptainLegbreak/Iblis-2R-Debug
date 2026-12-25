// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14343C870;
struct Object_14343C870
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};

void* sub_000000014343C920(void*, int);   // 0x000000014343C920
void sub_000000014343F1C0(void*, void*, int, char);   // 0x000000014343F1C0
int sub_0000000143440150(void*);   // 0x0000000143440150

// 0x000000014343C870
void* sub_000000014343C870(void* pArg1, int nArg2, int nArg3)
{
    if (sub_0000000143440150(&nArg2) < sub_0000000143440150(&nArg3))
    {
        Object_14343C870 tLocal1;
        tLocal1.n00 = nArg2;
        tLocal1.n04 = nArg3 + 1;
        tLocal1.n08 = 0x110000;
        sub_000000014343F1C0(pArg1, &tLocal1, 2, 0);
    }
    else if (nArg2 == nArg3)
        sub_000000014343C920(pArg1, nArg2);
    return pArg1;
}
