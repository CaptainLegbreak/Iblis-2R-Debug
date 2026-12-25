// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014108BC80(void*);   // 0x000000014108BC80
void* sub_000000014108BCA0(void*);   // 0x000000014108BCA0
void sub_0000000141094E90(void*, void*, int);   // 0x0000000141094E90

// 0x000000014108D7A0
void sub_000000014108D7A0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = *(int*)sub_000000014108BCA0(pArg3);
    void* pLocal2 = sub_000000014108BC80(pArg2);
    sub_0000000141094E90(pArg1, pLocal2, nLocal1);
}
