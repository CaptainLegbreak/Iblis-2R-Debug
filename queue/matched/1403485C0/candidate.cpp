// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2ClientGlobalsStrc
{
    char _unk0x00[0x21];
    unsigned char n21;                      // 0x21
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0

// 0x00000001403485C0
void* sub_00000001403485C0()
{
    if (strlen((const char*)(&sub_00000001403341C0()->n21)) >= 1)
        return &sub_00000001403341C0()->n21;
    return nullptr;
}
