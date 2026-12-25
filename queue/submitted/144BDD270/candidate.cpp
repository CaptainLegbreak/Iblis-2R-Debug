// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144BDD270;
struct Object_144BDD270
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x28];
    void* p48;                              // 0x48
};

void* sub_0000000144B4E6A0();   // 0x0000000144B4E6A0
void* sub_0000000144EACD10();   // 0x0000000144EACD10

// 0x0000000144BDD270
void sub_0000000144BDD270(Object_144BDD270* pArg1)
{
    pArg1->p18 = sub_0000000144B4E6A0();
    pArg1->p48 = sub_0000000144EACD10();
}
