// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341BCD0;
struct Object_14341BCD0
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};

int Length(void*);   // 0x00000001433DE010

// 0x000000014341BCD0
void* sub_000000014341BCD0(Object_14341BCD0* pArg1)
{
    return (void*)(long long)Length(pArg1->p48);
}
