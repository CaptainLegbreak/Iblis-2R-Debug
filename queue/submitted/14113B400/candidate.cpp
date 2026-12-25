// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14113B400;
struct Object_14113B400_1;
struct sub_000000014033A950_Object;
struct Object_14113B400_1
{
    char _unk0x00[0x1F8];
    unsigned char n1F8;                     // 0x1F8
};
struct Object_14113B400
{
    char _unk0x00[0x1778];
    unsigned char n1778;                    // 0x1778
    char _unk0x1779[0x1F];
    unsigned char n1798;                    // 0x1798
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001413E6B60(void*, void*);   // 0x00000001413E6B60

// 0x000000014113B400
void sub_000000014113B400(Object_14113B400* pArg1, Object_14113B400_1** pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n1798);
    void* pLocal2 = &pArg1->n1778;
    sub_00000001413E6B60(pLocal2, &(*pArg2)->n1F8);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
