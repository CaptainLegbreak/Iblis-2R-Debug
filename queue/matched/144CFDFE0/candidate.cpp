// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144CFDFE0;
struct Object_144CFDFE0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};

void* sub_0000000144B50940();   // 0x0000000144B50940
void* sub_0000000144B52960();   // 0x0000000144B52960
void* sub_0000000144BFB9E0();   // 0x0000000144BFB9E0

// 0x0000000144CFDFE0
void sub_0000000144CFDFE0(Object_144CFDFE0* pArg1)
{
    pArg1->p18 = sub_0000000144BFB9E0();
    pArg1->p28 = sub_0000000144B52960();
    pArg1->p30 = sub_0000000144B50940();
}
