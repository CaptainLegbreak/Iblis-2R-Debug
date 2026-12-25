// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CE900;
struct Object_1412CE900
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};

void sub_000000014101E560(void*);   // 0x000000014101E560

// 0x00000001412CE900
void sub_00000001412CE900(Object_1412CE900* pArg1)
{
    sub_000000014101E560(&pArg1->nC8);
}
