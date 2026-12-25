// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436534C0;
struct Object_1436534C0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_00000001403EE5A0();   // 0x00000001403EE5A0

// 0x00000001436534C0
void sub_00000001436534C0(Object_1436534C0* pArg1)
{
    void* pLocal1 = sub_00000001403EE5A0();
    pArg1->p08 = pLocal1;
}
