// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DC290;
struct Object_1433DC290
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

int sub_00000001433DE540(void*);   // 0x00000001433DE540

// 0x00000001433DC290
int sub_00000001433DC290(Object_1433DC290* pArg1)
{
    return sub_00000001433DE540((char*)pArg1->p18 - 4);
}
