// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038E820;
struct Object_14038E820
{
    char _unk0x00[0x1385DF];
    bool b1385DF;                           // 0x1385DF
};

void sub_0000000142B88060(void*, int);   // 0x0000000142B88060

// 0x000000014038E820
void sub_000000014038E820(Object_14038E820* pArg1)
{
    pArg1->b1385DF = !pArg1->b1385DF;
    sub_0000000142B88060(pArg1, 0);
}
