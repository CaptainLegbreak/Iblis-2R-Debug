// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14578F590;
struct Object_14578F590
{
    char _unk0x00[0x38];
    float f38;                              // 0x38
};

void sub_000000014578F390(void*);   // 0x000000014578F390

// 0x000000014578F590
void sub_000000014578F590(Object_14578F590* pArg1, float fArg2)
{
    sub_000000014578F390(pArg1);
    pArg1->f38 = fArg2;
}
