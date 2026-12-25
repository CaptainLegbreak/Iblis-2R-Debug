// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14373B0E0;
struct Object_14373B0E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    int n18;                                // 0x18
};

void sub_000000014372FBB0(bool);   // 0x000000014372FBB0
void sub_000000014373BA40(void*);   // 0x000000014373BA40

// 0x000000014373B0E0
void sub_000000014373B0E0(Object_14373B0E0* pArg1)
{
    sub_000000014372FBB0(!pArg1->p00 && !pArg1->p10 ? true : false);
    sub_000000014373BA40(&pArg1->p00);
    pArg1->p10 = nullptr;
    pArg1->n18 = 0;
}
