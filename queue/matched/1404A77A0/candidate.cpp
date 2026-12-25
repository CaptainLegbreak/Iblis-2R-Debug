// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404A77A0;
struct Object_1404A77A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

int sub_00000001404A7000(void*, void*);   // 0x00000001404A7000
void* sub_00000001409F6480(void*);   // 0x00000001409F6480

// 0x00000001404A77A0
int sub_00000001404A77A0(Object_1404A77A0* pArg1)
{
    return sub_00000001404A7000(pArg1, sub_00000001409F6480(pArg1->p08));
}
