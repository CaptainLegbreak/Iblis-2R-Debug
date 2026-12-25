// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431EAE10;
struct Object_1431EAE10
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_00000001430C18B0(void*, void*);   // 0x00000001430C18B0

// 0x00000001431EAE10
void sub_00000001431EAE10(Object_1431EAE10* pArg1)
{
    void* pLocal1 = &pArg1->n20;
    sub_00000001430C18B0(pLocal1, &sub_0000000142B782F0()->n348);
}
