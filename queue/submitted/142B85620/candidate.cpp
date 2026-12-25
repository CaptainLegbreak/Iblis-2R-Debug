// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B85620;
struct Object_142B85620
{
    char _unk0x00[0x1CDE0];
    unsigned char n1CDE0;                   // 0x1CDE0
};

int sub_0000000142CC5AC0(void*);   // 0x0000000142CC5AC0

// 0x0000000142B85620
int sub_0000000142B85620(Object_142B85620* pArg1)
{
    return sub_0000000142CC5AC0(&pArg1->n1CDE0);
}
