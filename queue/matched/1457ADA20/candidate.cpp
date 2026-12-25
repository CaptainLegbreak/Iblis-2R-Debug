// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457ADA20;
struct Object_1457ADA20
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_00000001457FB0A0(void*, void*, void*);   // 0x00000001457FB0A0

// 0x00000001457ADA20
void sub_00000001457ADA20(Object_1457ADA20* pArg1, void* pArg2)
{
    sub_00000001457FB0A0(pArg2, pArg1->p00, pArg1->p08);
}
