// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451495F0;
struct Object_1451495F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001451401E0(void*, void*);   // 0x00000001451401E0

// 0x00000001451495F0
void* sub_00000001451495F0(Object_1451495F0* pArg1)
{
    void* pLocal1 = pArg1->p08;
    return sub_00000001451401E0(pLocal1, pArg1->p00);
}
