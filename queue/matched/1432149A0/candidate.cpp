// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432149A0;
struct Object_1432149A0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void sub_00000001432017C0(void*);   // 0x00000001432017C0

// 0x00000001432149A0
void sub_00000001432149A0(Object_1432149A0* pArg1)
{
    void* pLocal1 = pArg1->p28;
    sub_00000001432017C0(pLocal1);
}
