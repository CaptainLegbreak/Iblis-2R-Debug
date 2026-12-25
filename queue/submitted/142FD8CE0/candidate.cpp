// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FD8CE0;
struct Object_142FD8CE0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_0000000141AD1F50(void*);   // 0x0000000141AD1F50
void* sub_0000000141AFAC90(void*);   // 0x0000000141AFAC90
bool sub_0000000142FD8C90(void*);   // 0x0000000142FD8C90

// 0x0000000142FD8CE0
void sub_0000000142FD8CE0(Object_142FD8CE0* pArg1)
{
    if (sub_0000000142FD8C90(pArg1))
        sub_0000000141AD1F50(sub_0000000141AFAC90(&pArg1->n10));
}
