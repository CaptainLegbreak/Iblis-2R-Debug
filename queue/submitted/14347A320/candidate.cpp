// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14347A320;
struct Object_14347A320
{
    void* p00;                              // 0x00
    char c08;                               // 0x08
};

void sub_000000014342BD30(void*);   // 0x000000014342BD30

// 0x000000014347A320
void sub_000000014347A320(Object_14347A320* pArg1)
{
    if (pArg1->c08 != 0)
        sub_000000014342BD30(pArg1->p00);
}
