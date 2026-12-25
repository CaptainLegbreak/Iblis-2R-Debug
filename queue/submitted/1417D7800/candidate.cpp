// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417D7800;
struct Object_1417D7800
{
    char _unk0x00[0x100];
    void* p100;                             // 0x100
};

void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001417D7800
void sub_00000001417D7800(Object_1417D7800* pArg1)
{
    FreeMemory_140727C50(pArg1->p100);
}
