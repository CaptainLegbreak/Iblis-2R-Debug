// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418F60F0;
struct Object_1418F60F0_1;
struct Object_1418F60F0_2;
struct Object_1418F60F0_3;
struct Object_1418F60F0_3
{
    char _unk0x00[0x18];
    Object_1418F60F0_2* p18;                // 0x18
    Object_1418F60F0_1* p20;                // 0x20
};
struct Object_1418F60F0_2
{
    char _unk0x00[0x18];
    Object_1418F60F0_1* p18;                // 0x18
    Object_1418F60F0_3* p20;                // 0x20
};
struct Object_1418F60F0_1
{
    char _unk0x00[0x18];
    Object_1418F60F0_3* p18;                // 0x18
    Object_1418F60F0_2* p20;                // 0x20
};
struct Object_1418F60F0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1418F60F0_1* p08;                // 0x08
};

void sub_00000001418F55A0(void*);   // 0x00000001418F55A0
void sub_0000000141901C80(void*);   // 0x0000000141901C80
void sub_0000000141902AA0(void*, void*, void*);   // 0x0000000141902AA0

// 0x00000001418F60F0
void sub_00000001418F60F0(Object_1418F60F0* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, Object_1418F60F0_1* pArg6, Object_1418F60F0_2* pArg7, Object_1418F60F0_3* pArg8)
{
    sub_00000001418F55A0(pArg1);
    pArg1->n00 = nArg2;
    sub_0000000141902AA0(pArg6, pArg3, pArg1);
    sub_0000000141902AA0(pArg7, pArg4, pArg1);
    sub_0000000141902AA0(pArg8, pArg5, pArg1);
    pArg6->p18 = pArg8;
    pArg6->p20 = pArg7;
    pArg7->p18 = pArg6;
    pArg7->p20 = pArg8;
    pArg8->p18 = pArg7;
    pArg8->p20 = pArg6;
    pArg1->p08 = pArg6;
    sub_0000000141901C80(pArg1);
}
