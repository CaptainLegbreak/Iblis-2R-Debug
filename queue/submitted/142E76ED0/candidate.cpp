// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E76ED0;
struct Object_142E76ED0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void* sub_0000000142E76D10(void*);   // 0x0000000142E76D10

// 0x0000000142E76ED0
void* sub_0000000142E76ED0(void* pArg1)
{
    Object_142E76ED0* pLocal1 = (Object_142E76ED0*)sub_0000000142E76D10(pArg1);
    return pLocal1->p20;
}
