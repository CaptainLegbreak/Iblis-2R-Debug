// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14347A100;
struct Object_14347A100
{
    void* p00;                              // 0x00
    char c08;                               // 0x08
};

void sub_000000014342BCD0(void*);   // 0x000000014342BCD0

// 0x000000014347A100
void* sub_000000014347A100(Object_14347A100* pArg1, void* pArg2, char cArg3)
{
    pArg1->p00 = pArg2;
    pArg1->c08 = !cArg3 ? true : false;
    if (pArg1->c08)
        sub_000000014342BCD0(pArg1->p00);
    return pArg1;
}
