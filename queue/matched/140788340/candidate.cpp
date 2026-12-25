// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140788340;
struct Object_140788340
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

void sub_00000001408CF2C0(void*);   // 0x00000001408CF2C0
void sub_00000001408CFA80(void*, int, unsigned char, unsigned char);   // 0x00000001408CFA80

// 0x0000000140788340
void sub_0000000140788340(Object_140788340* pArg1)
{
    sub_00000001408CFA80(pArg1->p00, pArg1->n08, 0, 0);
    sub_00000001408CF2C0(pArg1->p00);
}
