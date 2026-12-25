// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144BA6EB0;
struct Object_144BA6EB0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

void* sub_0000000144B4C6E0();   // 0x0000000144B4C6E0
void* sub_0000000144B95E20();   // 0x0000000144B95E20
void* sub_0000000144BA5700();   // 0x0000000144BA5700

// 0x0000000144BA6EB0
void sub_0000000144BA6EB0(Object_144BA6EB0* pArg1)
{
    pArg1->p18 = sub_0000000144B95E20();
    pArg1->p20 = sub_0000000144B4C6E0();
    pArg1->p28 = sub_0000000144BA5700();
}
