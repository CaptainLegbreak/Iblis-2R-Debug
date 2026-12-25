// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F0CB60;
struct Object_140F0CB60
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
    void** p10;                             // 0x10
};

void sub_0000000140EFFDA0(void*, void*, void*);   // 0x0000000140EFFDA0

// 0x0000000140F0CB60
void sub_0000000140F0CB60(Object_140F0CB60* pArg1)
{
    sub_0000000140EFFDA0(*pArg1->p00, pArg1->p08, *pArg1->p10);
}
