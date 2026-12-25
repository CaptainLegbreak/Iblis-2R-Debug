// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14578F510;
struct Object_14578F510
{
    char _unk0x00[0x40];
    float f40;                              // 0x40
};

void sub_000000014578F310(void*);   // 0x000000014578F310

// 0x000000014578F510
void sub_000000014578F510(Object_14578F510* pArg1, float fArg2)
{
    sub_000000014578F310(pArg1);
    pArg1->f40 = fArg2;
}
