// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141507950;
struct Object_141507950_1;
struct Object_141507950_1
{
    char _unk0x00;
};
struct Object_141507950
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_000000014152E890(void*);   // 0x000000014152E890

// 0x0000000141507950
void sub_0000000141507950(Object_141507950* pArg1)
{
    pArg1->p08 = nullptr;
    Object_141507950_1 tLocal1 = {};
    pArg1->p00 = sub_000000014152E890(&tLocal1);
}
