// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EEBCD0;
struct Object_142EEBCD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};

float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void* sub_0000000142EED690(void*, void*);   // 0x0000000142EED690
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142EEBCD0
void sub_0000000142EEBCD0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_142EEBCD0 tLocal1;
    sub_0000000142EED690(pArg2, &tLocal1);
    if (tLocal1.n08 == 1)
    {
        sub_000000014294E2D0((void*)"%d, %d", tLocal1.n00, tLocal1.n04);
        return;
    }
    sub_000000014294E2D0((void*)"%d, %d, %d", tLocal1.n00, tLocal1.n04, tLocal1.n08);
}
