// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace stdext { struct stream; }
namespace stdext {
struct stream
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
}

extern char g_00000001481DBE90[];   // 0x00000001481DBE90
extern char g_00000001481DBED8[];   // 0x00000001481DBED8
void sub_00000001434855D0(void*);   // 0x00000001434855D0
void sub_0000000143485640(void*);   // 0x0000000143485640

// 0x0000000143485660
void sub_0000000143485660(stdext::stream* pArg1)
{
    pArg1->p00 = g_00000001481DBE90;
    pArg1->p08 = g_00000001481DBED8;
    sub_0000000143485640(&pArg1->p08);
    sub_00000001434855D0(pArg1);
}
