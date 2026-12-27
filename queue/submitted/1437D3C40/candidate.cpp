// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1437D3C40)(void*, void*, void*, void*);
struct _bcFmtItem;
struct _bcFmtItem
{
    void* data;                             // 0x00
    Fn_1437D3C40 call;                      // 0x08
};

// 0x00000001437D3C40
void* sub_00000001437D3C40(_bcFmtItem* pArg1, void* dst, void* len, void* fmt)
{
    return pArg1->call(dst, len, pArg1->data, fmt);
}
