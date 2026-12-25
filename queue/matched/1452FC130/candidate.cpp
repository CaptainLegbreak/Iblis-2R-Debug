// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1452FC130)(void*, void*, void*);
struct Object_14517BF50;
struct Object_1452FC130;
struct Object_1452FC130_1;
struct Object_1452FC130_2;
struct Object_1452FC130_3;
struct Object_1452FC130_4;
struct Object_1452FC130_4
{
    char _unk0x00[0x10];
    Fn_1452FC130 p10;                       // 0x10
};
struct Object_1452FC130_3
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_1452FC130_2
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_1452FC130_1
{
    char _unk0x00[0x148];
    unsigned char n148;                     // 0x148
};
struct Object_1452FC130
{
    Object_1452FC130_1* p00;                // 0x00
    char _unk0x08[0x78];
    unsigned char n80;                      // 0x80
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
    void* _unk0x00[2];
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_00000001450DFCE0(void*);   // 0x00000001450DFCE0
void* sub_00000001450F87F0(void*, void*);   // 0x00000001450F87F0
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
bool sub_0000000145195220(void*);   // 0x0000000145195220
bool sub_0000000145195260(void*);   // 0x0000000145195260
void* sub_0000000145195380(void*);   // 0x0000000145195380
void* sub_00000001451A0BC0(void*, void*);   // 0x00000001451A0BC0

// 0x00000001452FC130
void* sub_00000001452FC130(Object_1452FC130* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n80;
    Object_14517BF50 tLocal2;
    sub_00000001451A0BC0(pLocal1, &tLocal2);
    if (sub_0000000145195260(&tLocal2))
    {
        if (sub_0000000145195220(&pArg1->p00->n148))
        {
            sub_00000001450DFCE0(&((Object_1452FC130_2*)sub_0000000145195380(&pArg1->p00->n148))->n40);
            void* pLocal3 = sub_000000014033EFC0(pArg2);
            sub_00000001450F87F0(&((Object_1452FC130_3*)sub_0000000145195380(&pArg1->p00->n148))->n50, &pLocal3);
        }
        Object_1452FC130_4** pLocal4 = (Object_1452FC130_4**)(&tLocal2)->operator->();
        Fn_1452FC130 pLocal5 = (*pLocal4)->p10;
        void* pLocal6 = sub_000000014033EFC0(pArg2);
        void* pLocal7 = sub_0000000140362620(pArg2);
        pLocal5(pLocal4, pLocal7, pLocal6);
    }
    sub_000000014517B5E0(&tLocal2);
    return pArg1;
}
