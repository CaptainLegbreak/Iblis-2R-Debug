// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE8F30;
struct Object_142EE8F30
{
    void* _unk0x00[2];
};

int sub_0000000142ED5270(void*, void*);   // 0x0000000142ED5270
void* sub_0000000142EE40F0(void*, void*);   // 0x0000000142EE40F0

// 0x0000000142EE8F30
int sub_0000000142EE8F30(void** pArg1, void* pArg2)
{
    Object_142EE8F30 tLocal1;
    return sub_0000000142ED5270(pArg2, sub_0000000142EE40F0(&tLocal1, *pArg1));
}
