// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140D9B3D0_1;
struct Object_140D9B3D0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct D2GameStrc
{
    char _unk0x00[0x21E0];
    Object_140D9B3D0_1* pQuestControl;  // 0x21E0
};

int sub_0000000140D9B350(void*);   // 0x0000000140D9B350

// 0x0000000140D9B3D0
void* sub_0000000140D9B3D0(D2GameStrc* pArg1)
{
    D2GameStrc* pLocal1 = pArg1;
    if (!sub_0000000140D9B350(pLocal1))
        return nullptr;
    Object_140D9B3D0_1* pLocal2 = pLocal1->pQuestControl;
    return pLocal2->p10;
}
