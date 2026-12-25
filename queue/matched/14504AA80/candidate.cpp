// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14504AA80;
struct Object_14504AA80
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void sub_000000014088A290();   // 0x000000014088A290

// 0x000000014504AA80
void sub_000000014504AA80(Object_14504AA80* pArg1, void* pArg2)
{
    if (pArg1->p18 <= pArg2)
        sub_000000014088A290();
}
