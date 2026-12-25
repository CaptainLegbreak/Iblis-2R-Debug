// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2ClientGlobalsStrc;
struct D2ClientGlobalsStrc
{
    char _unk0x00[0xC82];
    unsigned char nC82;                     // 0xC82
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0

// 0x0000000140334180
void* sub_0000000140334180()
{
    if (strlen((const char*)(&GetGlobalInitParams()->nC82)) > 0)
        return &GetGlobalInitParams()->nC82;
    else
        return (void*)"3.0.91923";
}
