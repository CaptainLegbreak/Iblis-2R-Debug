// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E8A940;
struct Object_142E8A940
{
    void* p00;                              // 0x00
    char _unk0x08[0x1C];
    float f24;                              // 0x24
};

void sub_0000000142FD8CE0(void*);   // 0x0000000142FD8CE0

// 0x0000000142E8A940
void sub_0000000142E8A940(Object_142E8A940* pArg1)
{
    sub_0000000142FD8CE0(pArg1->p00);
    pArg1->f24 = 0.0f;
}
