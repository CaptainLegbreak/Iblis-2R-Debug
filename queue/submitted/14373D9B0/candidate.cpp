// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14373D9B0;
struct Object_14373D9B0
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};

void sub_000000014373D470(void*);   // 0x000000014373D470

// 0x000000014373D9B0
void sub_000000014373D9B0(Object_14373D9B0* pArg1)
{
    sub_000000014373D470(pArg1);
    pArg1->p48 = nullptr;
}
