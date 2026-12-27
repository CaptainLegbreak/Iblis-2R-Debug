// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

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
void sub_0000000143441CF0(void*);   // 0x0000000143441CF0
void sub_0000000143441D60(void*);   // 0x0000000143441D60

// 0x0000000143441C40
void* sub_0000000143441C40(stdext::stream* pArg1)
{
    sub_0000000143441CF0(pArg1);
    sub_0000000143441D60(&pArg1->p08);
    pArg1->p00 = g_00000001481DBE90;
    pArg1->p08 = g_00000001481DBED8;
    return pArg1;
}
