// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332BD50;
struct Object_14332BD50_1;
struct Object_14332BD50_1
{
    char _unk0x00[0xC];
};
struct Object_14332BD50
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    Object_14332BD50_1 t20;                 // 0x20
};

void* sub_0000000143307C30(void*, int);   // 0x0000000143307C30

// 0x000000014332BD50
void sub_000000014332BD50(void* pArg1, void* pArg2, void* pArg3, Object_14332BD50_1* pArg4)
{
    Object_14332BD50* pLocal1 = (Object_14332BD50*)sub_0000000143307C30((char*)pArg1 - 32, 1);
    pLocal1->p10 = pArg2;
    pLocal1->p18 = pArg3;
    pLocal1->t20 = *pArg4;
}
