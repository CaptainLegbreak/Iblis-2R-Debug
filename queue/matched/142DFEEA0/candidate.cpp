// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DFEEA0;
struct Object_142DFEEA0
{
    char _unk0x00[0x344];
    int n344;                               // 0x344
};

bool sub_0000000142E37460(void*, void*, void*, void*);   // 0x0000000142E37460
void sub_0000000142E38C60(void*, void*, void*, void*);   // 0x0000000142E38C60

// 0x0000000142DFEEA0
void sub_0000000142DFEEA0(Object_142DFEEA0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->n344 == 0)
    {
        sub_0000000142E37460(pArg1, pArg2, pArg3, pArg4);
        return;
    }
    sub_0000000142E38C60(pArg1, pArg2, pArg3, pArg4);
}
