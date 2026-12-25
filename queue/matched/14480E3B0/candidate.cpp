// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14480E3B0;
struct Object_14480E3B0
{
    void* _unk0x00[2];
};

void* sub_00000001408A5820(void*, void*);   // 0x00000001408A5820
void* sub_000000014480E350(void*);   // 0x000000014480E350

// 0x000000014480E3B0
void* sub_000000014480E3B0(void* pArg1)
{
    Object_14480E3B0 tLocal1;
    sub_00000001408A5820(pArg1, sub_000000014480E350(&tLocal1));
    return pArg1;
}
