// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DFF020;
struct Object_142DFF020
{
    char _unk0x00[0x614];
    int n614;                           // 0x614
};

void sub_0000000142E38660(void*, void*, void*, void*);   // 0x0000000142E38660
void sub_0000000142E3A250(void*, void*, void*, void*);   // 0x0000000142E3A250

// 0x0000000142DFF020
void sub_0000000142DFF020(Object_142DFF020* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!pArg1->n614)
    {
        sub_0000000142E38660(pArg1, pArg2, pArg3, pArg4);
        return;
    }
    sub_0000000142E3A250(pArg1, pArg2, pArg3, pArg4);
}
