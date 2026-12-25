// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B3C830;
struct Object_140B3C830
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};

void* sub_0000000140B46D40(void*);   // 0x0000000140B46D40
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B3C830
void sub_0000000140B3C830(Object_140B3C830* pArg1)
{
    void* pLocal1 = sub_0000000140B46D40(sub_0000000141A00380());
    pArg1->p48 = pLocal1;
}
