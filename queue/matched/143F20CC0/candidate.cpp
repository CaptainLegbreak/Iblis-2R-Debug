// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F20CC0;
struct Object_143F20CC0
{
    char _unk0x00[0x880];
    void* p880;                             // 0x880
};

void sub_00000001415E7330(void*);   // 0x00000001415E7330

// 0x0000000143F20CC0
void sub_0000000143F20CC0(Object_143F20CC0* pArg1)
{
    if (pArg1->p880)
        sub_00000001415E7330(pArg1->p880);
}
