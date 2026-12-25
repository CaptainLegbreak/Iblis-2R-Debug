// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141981C70;
struct Object_141981C70
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

void sub_0000000141981B10(void*);   // 0x0000000141981B10
void sub_0000000141981CB0(void*);   // 0x0000000141981CB0

// 0x0000000141981C70
void sub_0000000141981C70(Object_141981C70* pArg1)
{
    sub_0000000141981B10(&pArg1->nA0);
    sub_0000000141981CB0(pArg1);
}
