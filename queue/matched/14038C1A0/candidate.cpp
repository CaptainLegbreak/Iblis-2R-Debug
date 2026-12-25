// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038C1A0;
struct Object_14038C1A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_000000014033D920(void*, void*, void*);   // 0x000000014033D920

// 0x000000014038C1A0
void* sub_000000014038C1A0(void* pArg1, Object_14038C1A0* pArg2)
{
    return sub_000000014033D920(pArg1, pArg2->p00, pArg2->p08);
}
