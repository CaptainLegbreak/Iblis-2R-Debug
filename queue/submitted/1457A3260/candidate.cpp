// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A3260;
struct Object_1457A3260
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};

void sub_00000001457A3070(void*);   // 0x00000001457A3070

// 0x00000001457A3260
void sub_00000001457A3260(Object_1457A3260* pArg1)
{
    pArg1->p40 = nullptr;
    sub_00000001457A3070(pArg1);
}
