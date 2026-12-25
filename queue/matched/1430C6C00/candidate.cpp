// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430C6C00;
struct sub_0000000142E707A0_Record;
struct Object_1430C6C00
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0
void sub_0000000142EC0650(void*, void*);   // 0x0000000142EC0650

// 0x00000001430C6C00
void sub_00000001430C6C00(Object_1430C6C00* pArg1)
{
    void* pLocal1 = &sub_0000000142B782F0()->n348;
    sub_0000000142EC03D0(pLocal1, pArg1->p60);
    sub_0000000142EC0650(pLocal1, pArg1->p40);
    sub_0000000142EC0650(pLocal1, pArg1->p48);
    sub_0000000142EC0650(pLocal1, pArg1->p50);
    sub_0000000142EC0650(pLocal1, pArg1->p58);
}
