// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442E5850;
struct Object_1442E5850
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_00000001401FB240(void*, void*, void*);   // 0x00000001401FB240

// 0x00000001442E5850
void sub_00000001442E5850(Object_1442E5850* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = pArg1->p08;
    sub_00000001401FB240(pLocal1, pLocal2, pArg2);
}
