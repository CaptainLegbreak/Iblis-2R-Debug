// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431BD260;
struct Object_1431BD260
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void sub_00000001431BF840(void*);   // 0x00000001431BF840

// 0x00000001431BD260
void sub_00000001431BD260(Object_1431BD260* pArg1, void* pArg2)
{
    sub_00000001431BF840(pArg1->p10);
}
