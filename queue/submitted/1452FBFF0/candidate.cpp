// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_1452FBFF0)(void*, void*, void*);
struct Object_14517BF50;
struct Object_1452FBFF0;
struct Object_1452FBFF0_1;
struct Object_1452FBFF0_2;
struct Object_1452FBFF0_3;
struct Object_1452FBFF0_4;
struct Object_1452FBFF0_5;
struct Object_1452FBFF0_5
{
    char _unk0x00[0x10];
    Fn_1452FBFF0 p10;                       // 0x10
};
struct Object_1452FBFF0_4
{
    virtual bool Slot0();
};
struct Object_1452FBFF0_3
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_1452FBFF0_2
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_1452FBFF0_1
{
    char _unk0x00[0x148];
    unsigned char n148;                     // 0x148
};
struct Object_1452FBFF0
{
    Object_1452FBFF0_1* p00;                // 0x00
    char _unk0x08[0x78];
    unsigned char n80;                      // 0x80
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
    void* _unk0x00[2];
};

void* sub_00000001450DFCE0(void*);   // 0x00000001450DFCE0
void* sub_00000001450F87F0(void*, void*);   // 0x00000001450F87F0
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
bool sub_0000000145195220(void*);   // 0x0000000145195220
bool sub_0000000145195260(void*);   // 0x0000000145195260
void* sub_0000000145195380(void*);   // 0x0000000145195380
void* sub_00000001451A0BC0(void*, void*);   // 0x00000001451A0BC0

// 0x00000001452FBFF0
void* sub_00000001452FBFF0(Object_1452FBFF0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n80;
    Object_14517BF50 tLocal2;
    sub_00000001451A0BC0(pLocal1, &tLocal2);
    if (sub_0000000145195260(&tLocal2))
    {
        void* pLocal3 = (void*)strlen((const char*)pArg2);
        if (sub_0000000145195220(&pArg1->p00->n148))
        {
            sub_00000001450DFCE0(&((Object_1452FBFF0_2*)sub_0000000145195380(&pArg1->p00->n148))->n40);
            sub_00000001450F87F0(&((Object_1452FBFF0_3*)sub_0000000145195380(&pArg1->p00->n148))->n50, &pLocal3);
        }
        Object_1452FBFF0_4* pLocal4 = (Object_1452FBFF0_4*)(&tLocal2)->operator->();
        if (pLocal4->Slot0())
        {
            Object_1452FBFF0_5** pLocal5 = (Object_1452FBFF0_5**)(&tLocal2)->operator->();
            Fn_1452FBFF0 pLocal6 = (*pLocal5)->p10;
            void* pLocal7 = pLocal3;
            pLocal6(pLocal5, pArg2, pLocal7);
        }
    }
    sub_000000014517B5E0(&tLocal2);
    return pArg1;
}
