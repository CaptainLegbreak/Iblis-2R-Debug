// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143190DD0;
struct Object_143190DD0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_0000000143191380(void*);   // 0x0000000143191380

// 0x0000000143190DD0
void* sub_0000000143190DD0(Object_143190DD0* pArg1)
{
    sub_0000000143191380(pArg1);
    pArg1->p10 = nullptr;
    return pArg1;
}
