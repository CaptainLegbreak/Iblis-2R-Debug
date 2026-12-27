// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436FCC00)(void*, void*, void*, void*);
struct cbdata;
struct cbdata
{
    Fn_1436FCC00 proc;                      // 0x00
    void* data;                             // 0x08
    unsigned char enumerated;               // 0x10
};

// 0x00000001436FCC00
void sub_00000001436FCC00(void* pArg1, void* hMonitor, void* hdc, void* lpRect, cbdata* lParam)
{
    cbdata* data = lParam;
    data->enumerated = 1;
    data->proc(hMonitor, hdc, lpRect, data->data);
}
