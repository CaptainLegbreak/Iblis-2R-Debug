// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432B1A40;
struct Object_1432B1A40
{
    void* p00;                              // 0x00
    void** p08;                             // 0x08
};

void sub_0000000143288DC0(void*, void*);   // 0x0000000143288DC0

// 0x00000001432B1A40
void sub_00000001432B1A40(Object_1432B1A40* pArg1)
{
    sub_0000000143288DC0(pArg1->p00, *pArg1->p08);
}
