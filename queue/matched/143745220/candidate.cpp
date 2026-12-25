// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143745220;
struct Object_143745220
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void* sub_0000000143745460(void*, void*);   // 0x0000000143745460

// 0x0000000143745220
void* sub_0000000143745220(Object_143745220* pArg1, void* pArg2)
{
    return sub_0000000143745460(pArg1->p20, pArg2);
}
