// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430049A0;
struct Object_1430049A0_1;
struct Object_1430049A0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1430049A0
{
    Object_1430049A0_1* p00;                // 0x00
    void** p08;                             // 0x08
};

void* sub_00000001441EE8A0(void*);   // 0x00000001441EE8A0

// 0x00000001430049A0
void sub_00000001430049A0(Object_1430049A0* pArg1)
{
    *pArg1->p08 = sub_00000001441EE8A0(pArg1->p00->p08);
}
