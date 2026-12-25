// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9EA];
    unsigned char n9EA;                     // 0x9EA
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0

// 0x0000000140348580
void* sub_0000000140348580()
{
    if (strlen((const char*)(&sub_00000001403341C0()->n9EA)) >= 1)
        return &sub_00000001403341C0()->n9EA;
    return nullptr;
}
