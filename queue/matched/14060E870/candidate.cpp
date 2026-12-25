// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14060E870;
struct Object_14060E870_1;
struct Object_14060E870_1
{
    Object_14060E870* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_14060E870
{
    char _unk0x00[0x18];
};

// 0x000000014060E870
void* sub_000000014060E870(Object_14060E870_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
