// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436FCC00)(void*, void*, void*, void*);
struct Object_1436FCC00;
struct Object_1436FCC00
{
    Fn_1436FCC00 p00;                       // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

// 0x00000001436FCC00
void sub_00000001436FCC00(void* pArg1, void* hMonitor, void* hdc, void* lpRect, Object_1436FCC00* lParam)
{
    Object_1436FCC00* data = lParam;
    data->n10 = 1;
    data->p00(hMonitor, hdc, lpRect, data->p08);
}
