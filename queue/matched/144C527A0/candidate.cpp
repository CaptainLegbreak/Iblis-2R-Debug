// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144C527A0;
struct Object_144C527A0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    char _unk0x28[0x28];
    void* p50;                              // 0x50
};

void* sub_0000000144B4B250();   // 0x0000000144B4B250
void* sub_0000000144D7F890();   // 0x0000000144D7F890

// 0x0000000144C527A0
void sub_0000000144C527A0(Object_144C527A0* pArg1)
{
    pArg1->p18 = sub_0000000144B4B250();
    pArg1->p20 = sub_0000000144B4B250();
    pArg1->p50 = sub_0000000144D7F890();
}
