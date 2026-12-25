// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1453057B0)(void*, void*, void*);
struct Object_14517BF50;
struct Object_1453057B0;
struct Object_1453057B0_1;
struct Object_1453057B0_2;
struct Object_1453057B0_3;
struct Object_1453057B0_4;
struct Object_1453057B0_5;
struct Object_1453057B0_5
{
    char _unk0x00[0x10];
    Fn_1453057B0 p10;                       // 0x10
};
struct Object_1453057B0_4
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_1453057B0_3
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_1453057B0_2
{
    char _unk0x00[0x108];
    Object_1453057B0* p108;                 // 0x108
};
struct Object_1453057B0_1
{
    Object_1453057B0_2* p00;                // 0x00
    Object_14517BF50* p08;                  // 0x08
};
struct Object_1453057B0
{
    char _unk0x00[0x148];
    unsigned char n148;                     // 0x148
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

void* sub_00000001450DFCE0(void*);   // 0x00000001450DFCE0
void* sub_00000001450F87F0(void*, void*);   // 0x00000001450F87F0
bool sub_0000000145195220(void*);   // 0x0000000145195220
void* sub_0000000145195380(void*);   // 0x0000000145195380

// 0x00000001453057B0
void sub_00000001453057B0(Object_1453057B0_1* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000145195220(&pArg1->p00->p108->n148))
    {
        sub_00000001450DFCE0(&((Object_1453057B0_3*)sub_0000000145195380(&pArg1->p00->p108->n148))->n40);
        sub_00000001450F87F0(&((Object_1453057B0_4*)sub_0000000145195380(&pArg1->p00->p108->n148))->n50, &pArg3);
    }
    Object_1453057B0_5** pLocal1 = (Object_1453057B0_5**)pArg1->p08->operator->();
    Fn_1453057B0 pLocal2 = (*pLocal1)->p10;
    void* pLocal3 = pArg3;
    pLocal2(pLocal1, pArg2, pLocal3);
}
