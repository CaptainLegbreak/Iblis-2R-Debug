// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14317C230;
struct Object_14317C230
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_000000014317C1E0(void*, unsigned char);   // 0x000000014317C1E0

// 0x000000014317C230
void sub_000000014317C230(Object_14317C230* pArg1, void* pArg2)
{
    sub_000000014317C1E0(pArg1, 1);
    pArg1->p08 = pArg2;
}
