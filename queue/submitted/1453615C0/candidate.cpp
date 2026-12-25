// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453615C0;
struct Object_1453615C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
};

void sub_0000000140486560(void*, void*);   // 0x0000000140486560

// 0x00000001453615C0
void sub_00000001453615C0(Object_1453615C0* pArg1, void* pArg2)
{
    sub_0000000140486560(&pArg1->n00, pArg2);
    pArg1->p18 = nullptr;
}
