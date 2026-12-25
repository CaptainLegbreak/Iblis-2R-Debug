// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F14D60;
struct Object_143F14D60
{
    char _unk0x00[0x860];
    unsigned char n860;                     // 0x860
};

float sub_0000000141614670(void*);   // 0x0000000141614670
void sub_0000000143F14D40(void*);   // 0x0000000143F14D40

// 0x0000000143F14D60
float sub_0000000143F14D60(Object_143F14D60* pArg1)
{
    sub_0000000143F14D40(&pArg1->n860);
    return sub_0000000141614670(pArg1);
}
