// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14373DBD0;
struct Object_14373DBD0
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};

void sub_000000014373D5A0(void*);   // 0x000000014373D5A0

// 0x000000014373DBD0
void sub_000000014373DBD0(Object_14373DBD0* pArg1)
{
    sub_000000014373D5A0(pArg1);
    pArg1->p38 = nullptr;
}
