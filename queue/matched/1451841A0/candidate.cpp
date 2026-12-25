// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1451841A0)(void*, void*, void*);
struct Object_14517BF50;
struct Object_1451841A0;
struct Object_1451841A0_1;
struct Object_1451841A0_2;
struct Object_1451841A0_3;
struct Object_1451841A0_4;
struct Object_1451841A0_5;
struct Object_1451841A0_5
{
    char _unk0x00[0x10];
    Fn_1451841A0 p10;                       // 0x10
};
struct Object_1451841A0_4
{
    virtual bool Slot0();
};
struct Object_1451841A0_3
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_1451841A0_2
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_1451841A0_1
{
    char _unk0x00[0x148];
    unsigned char n148;                     // 0x148
};
struct Object_1451841A0
{
    Object_1451841A0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
    void* _unk0x00[3];
};

void* sub_00000001450DFCE0(void*);   // 0x00000001450DFCE0
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
void* sub_000000014518BD60(void*, void*);   // 0x000000014518BD60
bool sub_0000000145195220(void*);   // 0x0000000145195220
bool sub_0000000145195260(void*);   // 0x0000000145195260
void* sub_0000000145195380(void*);   // 0x0000000145195380
void* sub_00000001451A0BC0(void*, void*);   // 0x00000001451A0BC0

// 0x00000001451841A0
void sub_00000001451841A0(Object_1451841A0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n08;
    Object_14517BF50 tLocal2;
    sub_00000001451A0BC0(pLocal1, &tLocal2);
    if (sub_0000000145195260(&tLocal2))
    {
        if (sub_0000000145195220(&pArg1->p00->n148))
        {
            sub_00000001450DFCE0(&((Object_1451841A0_2*)sub_0000000145195380(&pArg1->p00->n148))->n40);
            sub_000000014518BD60(&((Object_1451841A0_3*)sub_0000000145195380(&pArg1->p00->n148))->n50, &pArg3);
        }
        Object_1451841A0_4* pLocal3 = (Object_1451841A0_4*)(&tLocal2)->operator->();
        if (pLocal3->Slot0())
        {
            Object_1451841A0_5** pLocal4 = (Object_1451841A0_5**)(&tLocal2)->operator->();
            Fn_1451841A0 pLocal5 = (*pLocal4)->p10;
            void* pLocal6 = pArg3;
            pLocal5(pLocal4, pArg2, pLocal6);
        }
    }
    sub_000000014517B5E0(&tLocal2);
}
