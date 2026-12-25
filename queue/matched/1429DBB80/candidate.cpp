// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429DBB80;
struct Object_1429DBB80
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x28];
    void* p38;                              // 0x38
};

void sub_000000014299C340(void*);   // 0x000000014299C340

// 0x00000001429DBB80
void sub_00000001429DBB80(Object_1429DBB80* pArg1)
{
    sub_000000014299C340(pArg1->p38);
    sub_000000014299C340(pArg1->p08);
}
