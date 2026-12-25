// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14392B080;
struct Object_14392B080
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void sub_0000000143858D10(void*);   // 0x0000000143858D10

// 0x000000014392B080
void sub_000000014392B080(Object_14392B080* pArg1)
{
    sub_0000000143858D10(pArg1->p00);
    pArg1->n08 = 1;
}
