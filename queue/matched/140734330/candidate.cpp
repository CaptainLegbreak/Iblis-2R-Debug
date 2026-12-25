// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140734330;
struct Object_140734330
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* sub_0000000140734F30(void*);   // 0x0000000140734F30

// 0x0000000140734330
void* sub_0000000140734330(Object_140734330* pArg1, void* pArg2)
{
    sub_0000000140734F30(pArg1);
    pArg1->p28 = nullptr;
    return pArg1;
}
