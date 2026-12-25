// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F20D00;
struct Object_143F20D00
{
    char _unk0x00[0x888];
    void* p888;                             // 0x888
};

void sub_00000001415E7330(void*);   // 0x00000001415E7330

// 0x0000000143F20D00
void sub_0000000143F20D00(Object_143F20D00* pArg1)
{
    if (pArg1->p888)
        sub_00000001415E7330(pArg1->p888);
}
