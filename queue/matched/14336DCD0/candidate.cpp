// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14336DCD0;
struct Object_14336DCD0
{
    char _unk0x00[0x50];
    void** p50;                             // 0x50
};

void sub_00000001433757E0(void*);   // 0x00000001433757E0

// 0x000000014336DCD0
void sub_000000014336DCD0(Object_14336DCD0* table, int entryIndex, void* obj)
{
    if (0)
        sub_00000001433757E0(&obj);
    table->p50[(unsigned long long)(unsigned int)entryIndex] = nullptr;
}
