// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F970A0;
struct Object_143F970A0_1;
struct Object_143F970A0_1
{
    void* _unk0x00[2];
};
struct Object_143F970A0
{
    char _unk0x00[0x88];
    Object_143F970A0_1 t88;                 // 0x88
};

void* sub_000000014041BE00(void*);   // 0x000000014041BE00
void sub_0000000140536E60(void*);   // 0x0000000140536E60
void OnClosed(void*);   // 0x00000001415B0680

// 0x0000000143F970A0
void sub_0000000143F970A0(Object_143F970A0* pArg1)
{
    OnClosed(pArg1);
    Object_143F970A0_1 tLocal1;
    tLocal1 = pArg1->t88;
    sub_0000000140536E60(&tLocal1);
    Object_143F970A0_1 tLocal2 = {};
    sub_000000014041BE00(&tLocal2);
    pArg1->t88 = tLocal2;
}
