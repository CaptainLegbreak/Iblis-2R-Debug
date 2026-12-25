// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D3E9D0;
struct Object_142D3E9D0_1;
struct Object_142D3E9D0_2;
struct Object_142D3E9D0_3;
struct Object_142D3E9D0_3
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_142D3E9D0_2
{
    void* _unk0x00[2];
};
struct Object_142D3E9D0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142D3E9D0
{
    void* _unk0x00[2];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014104D420(void*, void*);   // 0x000000014104D420
void* sub_00000001410631F0(void*, void*);   // 0x00000001410631F0
void sub_0000000141066CA0(void*);   // 0x0000000141066CA0
void* sub_000000014106B460(void*);   // 0x000000014106B460
bool sub_0000000142D16B90(void*, void*);   // 0x0000000142D16B90
void sub_0000000142D1B880(void*, int);   // 0x0000000142D1B880

// 0x0000000142D3E9D0
void sub_0000000142D3E9D0(Object_142D3E9D0_1* pArg1, void* pArg2)
{
    Object_142D3E9D0 tLocal1;
    sub_000000014104D420(&tLocal1, sub_000000014033DC20(&pArg1->n00));
    if (sub_0000000142D16B90(&tLocal1, nullptr))
    {
        sub_0000000141066CA0(&tLocal1);
        return;
    }
    Object_142D3E9D0_2 tLocal2;
    Object_142D3E9D0_2* pLocal3 = &tLocal2;
    sub_0000000142D1B880(sub_00000001410631F0(pLocal3, &tLocal1), 0);
    Object_142D3E9D0_3* pLocal4 = (Object_142D3E9D0_3*)sub_000000014106B460(&tLocal1);
    pLocal4->Slot1();
    sub_0000000141066CA0(&tLocal1);
}
