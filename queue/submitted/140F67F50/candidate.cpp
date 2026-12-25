// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F67F50;
struct Object_140F67F50_1;
struct Object_140F67F50_2;
struct Object_140F67F50_2
{
    char _unk0x00[0x8];
};
struct Object_140F67F50_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x117];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x417];
    Object_140F67F50_2 t538;                // 0x538
};
struct Object_140F67F50
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x117];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x417];
    Object_140F67F50_2 t538;                // 0x538
};

void* MoveFrom(void*, void*);   // 0x00000001403FCBD0
void* sub_0000000140F67AF0(void*, void*);   // 0x0000000140F67AF0
// iblis: differs its result is used here

// 0x0000000140F67F50
void* sub_0000000140F67F50(Object_140F67F50* pArg1, Object_140F67F50_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    MoveFrom(&pArg1->n08, &pArg2->n08);
    sub_0000000140F67AF0(&pArg1->n120, &pArg2->n120);
    pArg1->t538 = pArg2->t538;
    return pArg1;
}
