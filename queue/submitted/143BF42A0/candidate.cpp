// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BF42A0;
struct Object_143BF42A0
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};

void sub_0000000143BF4220(void*);   // 0x0000000143BF4220

// 0x0000000143BF42A0
void sub_0000000143BF42A0(Object_143BF42A0* pArg1, void* pArg2)
{
    sub_0000000143BF4220(pArg1);
    pArg1->p38 = pArg2;
}
