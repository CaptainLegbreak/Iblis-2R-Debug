// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144C674B0;
struct Object_144C674B0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

void* sub_0000000144C65350();   // 0x0000000144C65350

// 0x0000000144C674B0
void sub_0000000144C674B0(Object_144C674B0* pArg1)
{
    pArg1->p20 = sub_0000000144C65350();
    pArg1->p28 = sub_0000000144C65350();
}
