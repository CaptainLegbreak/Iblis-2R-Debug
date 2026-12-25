// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0DDE0;
struct Object_141A0DDE0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int sub_0000000141A0D830(void*, int);   // 0x0000000141A0D830

// 0x0000000141A0DDE0
int sub_0000000141A0DDE0(Object_141A0DDE0* pArg1)
{
    return sub_0000000141A0D830(&pArg1->n20, 5);
}
