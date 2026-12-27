// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pm_dx11 { struct VertexBufferFormat; }
namespace pm_dx11 {
struct VertexBufferFormat
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* desc;                             // 0x10
};
}

extern char g_00000001481A1880[];   // 0x00000001481A1880
void sub_00000001432E7890(void*);   // 0x00000001432E7890

// 0x0000000143321880
void* sub_0000000143321880(pm_dx11::VertexBufferFormat* pArg1)
{
    sub_00000001432E7890(pArg1);
    pArg1->p00 = g_00000001481A1880;
    pArg1->desc = 0;
    return pArg1;
}
