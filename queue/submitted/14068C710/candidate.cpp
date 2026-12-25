// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14068C710)(int, void*, void*);
struct Object_14068C710;
struct Object_14068C710
{
    void* _unk0x00[3];
};

void* sub_00000001406783B0(void*);   // 0x00000001406783B0

// 0x000000014068C710
void* sub_000000014068C710(Fn_14068C710* pArg1, Object_14068C710* pArg2)
{
    Object_14068C710 tLocal1;
    sub_00000001406783B0(&tLocal1);
    (*pArg1)(8, pArg1, &tLocal1);
    *pArg2 = tLocal1;
    return pArg2;
}
