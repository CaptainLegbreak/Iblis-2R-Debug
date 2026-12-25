// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140667950;
struct Object_140667950
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void* sub_0000000140671A60(void*);   // 0x0000000140671A60

// 0x0000000140667950
void* sub_0000000140667950(Object_140667950* pArg1, void* pArg2)
{
    pArg1->p20 = *(void**)sub_0000000140671A60(pArg2);
    return pArg1;
}
