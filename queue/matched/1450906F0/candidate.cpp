// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1450906F0;
struct Object_1450906F0_1;
struct Object_1450906F0_2;
struct Object_1450906F0_3;
struct Object_1450906F0_4;
struct Object_1450906F0_5;
struct Object_1450906F0
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x17];
    unsigned char n80;                  // 0x80
};
struct Object_1450906F0_1
{
    void* _unk0x00[3];
};
struct Object_1450906F0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1450906F0_3
{
    void* _unk0x00[3];
};
struct Object_1450906F0_4
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1450906F0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
bool sub_000000014506F710(void*, void*);   // 0x000000014506F710
bool sub_00000001450D7440(void*, void*);   // 0x00000001450D7440
bool sub_00000001450D7AE0(void*);   // 0x00000001450D7AE0
void* sub_00000001450D82B0(void*);   // 0x00000001450D82B0
void* sub_00000001450D8650(void*);   // 0x00000001450D8650
void* sub_000000014511FA10(void*);   // 0x000000014511FA10
void* sub_00000001451215B0(void*, void*);   // 0x00000001451215B0
void* sub_0000000145121700(void*);   // 0x0000000145121700
void sub_0000000145121B60(void*, void*);   // 0x0000000145121B60
void* sub_0000000145122380(void*, void*, void*);   // 0x0000000145122380
void* sub_0000000145122640(void*);   // 0x0000000145122640
void* sub_00000001451229C0(void*);   // 0x00000001451229C0
void sub_0000000145124840(void*);   // 0x0000000145124840
int sub_0000000145126420(void*);   // 0x0000000145126420

// 0x00000001450906F0
void sub_00000001450906F0(Object_1450906F0* pArg1, void* pArg2)
{
    if (!sub_00000001450D7AE0(pArg2))
    {
        return;
    }
    void* pLocal1 = &pArg1->n80;
    Object_1450906F0_1 tLocal2;
    sub_0000000145122380(pLocal1, &tLocal2, &((Object_1450906F0_2*)sub_00000001450D82B0(pArg2))->n08);
    void* pLocal3 = &pArg1->n80;
    Object_1450906F0_3 tLocal4;
    if (sub_00000001450D7440(&tLocal2, sub_00000001451215B0(pLocal3, &tLocal4)))
    {
        return;
    }
    if (sub_0000000145126420(&((Object_1450906F0_4*)sub_00000001450D8650(&tLocal2))->n28) != 1)
    {
        return;
    }
    if (sub_00000001451229C0(&((Object_1450906F0_4*)sub_00000001450D8650(&tLocal2))->n28) == sub_0000000145122640(pArg2))
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(cit->second.get() == data.get())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\Var.cpp", 869);
        sub_0000000144FEBC80();
    }
    void* pLocal5 = &pArg1->n68;
    Object_1450906F0_5* pLocal6 = (Object_1450906F0_5*)sub_000000014511FA10(pLocal5);
    void* pLocal7 = sub_0000000145121700(pLocal5);
    for (; pLocal6 != pLocal7; pLocal6 = (Object_1450906F0_5*)(&pLocal6->n10))
    {
        void* pLocal8 = pLocal6;
        if (sub_000000014506F710(pLocal8, &((Object_1450906F0_4*)sub_00000001450D8650(&tLocal2))->n28))
        {
            sub_0000000145124840(pLocal8);
            break;
        }
    }
    void* pLocal9 = &pArg1->n80;
    sub_0000000145121B60(pLocal9, &((Object_1450906F0_2*)sub_00000001450D82B0(pArg2))->n08);
}
