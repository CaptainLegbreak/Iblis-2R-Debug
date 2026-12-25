// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FCB500;
struct Object_140FCB500_1;
struct Object_140FCB500_1
{
    char _unk0x00[0x8];
};
struct Object_140FCB500
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140FCB500_1 t08;                 // 0x08
};

void* sub_000000014073AA20(void*);   // 0x000000014073AA20
void* sub_0000000140FE35A0(void*);   // 0x0000000140FE35A0

// 0x0000000140FCB500
void* sub_0000000140FCB500(Object_140FCB500* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = *(int*)sub_0000000140FE35A0(pArg2);
    pArg1->t08 = *(Object_140FCB500_1*)sub_000000014073AA20(pArg3);
    return pArg1;
}
