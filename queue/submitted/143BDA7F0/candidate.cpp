// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BDA7F0;
struct Object_143BDA7F0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void sub_0000000143BDA870(void*);   // 0x0000000143BDA870

// 0x0000000143BDA7F0
void sub_0000000143BDA7F0(Object_143BDA7F0* pArg1, void* pArg2)
{
    sub_0000000143BDA870(pArg1);
    pArg1->p28 = pArg2;
}
