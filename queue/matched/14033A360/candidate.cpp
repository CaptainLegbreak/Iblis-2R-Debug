// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033A360;
struct Object_14033A360
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

// 0x000000014033A360
void* sub_000000014033A360(Object_14033A360* pArg1)
{
    pArg1->p00 = (void*)0x4000;
    pArg1->p08 = (void*)0x20000000;
    pArg1->p10 = (void*)0x600;
    pArg1->p18 = (void*)0x800;
    return pArg1;
}
