// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140888430;
struct Object_140888430
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void sub_000000014088A290();   // 0x000000014088A290

// 0x0000000140888430
void sub_0000000140888430(Object_140888430* pArg1, void* pArg2)
{
    if (pArg1->p18 < pArg2)
        sub_000000014088A290();
}
