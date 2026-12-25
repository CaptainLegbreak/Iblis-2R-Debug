// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1439E5560)(void*);
struct Object_1439E5560;
struct Object_1439E5560
{
    Fn_1439E5560 p00;                       // 0x00
    void* p08;                              // 0x08
};

// 0x00000001439E5560
int sub_00000001439E5560(Object_1439E5560* pArg1)
{
    pArg1->p00(pArg1->p08);
    return 0;
}
