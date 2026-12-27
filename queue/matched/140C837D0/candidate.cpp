// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ClientStrc;
struct D2ClientStrc
{
    char _unk0x00[0x2B8];
    bool n2B8;                          // 0x2B8
};

// 0x0000000140C837D0
bool sub_0000000140C837D0(D2ClientStrc* pArg1)
{
    D2ClientStrc* ptClient = pArg1;
#line 1935 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    return ptClient->n2B8;
}
