// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF9190;
struct Object_142DF9190
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x110BF];
    unsigned char n11180;                   // 0x11180
};

void sub_0000000142DF7500(int*);   // 0x0000000142DF7500
void sub_0000000142DF7530(void*);   // 0x0000000142DF7530

// 0x0000000142DF9190
void sub_0000000142DF9190(Object_142DF9190* pArg1)
{
    sub_0000000142DF7530(&pArg1->nC0);
    sub_0000000142DF7500((int*)(&pArg1->n11180));
}
