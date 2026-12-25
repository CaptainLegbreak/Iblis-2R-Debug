// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407898B0;
struct Object_1407898B0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

void sub_00000001408CF2C0(void*);   // 0x00000001408CF2C0
void sub_00000001408CFA80(void*, int, unsigned char, unsigned char);   // 0x00000001408CFA80

// 0x00000001407898B0
void sub_00000001407898B0(Object_1407898B0* pArg1)
{
    sub_00000001408CFA80(pArg1->p00, pArg1->n08, 1, 1);
    sub_00000001408CF2C0(pArg1->p00);
}
