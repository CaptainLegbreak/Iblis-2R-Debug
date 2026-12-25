// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1437D3C40)(void*, void*, void*, void*);
struct Object_1437D3C40;
struct Object_1437D3C40
{
    void* p00;                              // 0x00
    Fn_1437D3C40 p08;                       // 0x08
};

// 0x00000001437D3C40
void* sub_00000001437D3C40(Object_1437D3C40* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    return pArg1->p08(pArg2, pArg3, pArg1->p00, pArg4);
}
