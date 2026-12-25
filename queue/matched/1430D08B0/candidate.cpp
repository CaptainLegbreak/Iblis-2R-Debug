// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430D08B0;
struct Object_1430D08B0
{
    char _unk0x00[0x130];
    void* p130;                             // 0x130
};

void sub_00000001430C4D20(void*);   // 0x00000001430C4D20

// 0x00000001430D08B0
void sub_00000001430D08B0(Object_1430D08B0* pArg1, void* pArg2)
{
    sub_00000001430C4D20(pArg1->p130);
}
