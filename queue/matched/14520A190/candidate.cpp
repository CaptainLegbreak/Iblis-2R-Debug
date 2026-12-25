// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14520A190;
struct Object_14520A190_1;
struct Object_14520A190_2;
struct Object_14520A190_3;
struct Object_14520A190_4;
struct Object_14520A190_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
};
struct Object_14520A190_3
{
    void* _unk0x00[7];
};
struct Object_14520A190_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(int, void*);
};
struct Object_14520A190_1
{
    char _unk0x00[0x38];
    Object_14520A190_2* p38;                // 0x38
    Object_14520A190_4 t40;                 // 0x40
};
struct Object_14520A190
{
    char _unk0x00[0x30];
};

extern char g_000000014B89BEF8[];   // 0x000000014B89BEF8
void* sub_0000000143CB8920(void*);   // 0x0000000143CB8920
void sub_0000000143CB8AE0(void*, void*, void*);   // 0x0000000143CB8AE0
void* sub_0000000145211AD0(void*, void*);   // 0x0000000145211AD0
float sub_0000000145212590(void*);   // 0x0000000145212590
int sub_0000000145216CC0(void*);   // 0x0000000145216CC0
void* sub_0000000145219190(void*);   // 0x0000000145219190
void* sub_00000001453C7260(void*);   // 0x00000001453C7260
void sub_00000001453C72B0(void*);   // 0x00000001453C72B0

// 0x000000014520A190
void sub_000000014520A190(Object_14520A190_1* pArg1, void* pArg2, void* pArg3)
{
    Object_14520A190 tLocal1;
    pArg1->p38->Slot9(sub_0000000145216CC0(sub_0000000145211AD0(&tLocal1, g_000000014B89BEF8)), sub_0000000145219190(pArg2));
    sub_0000000145212590(&tLocal1);
    Object_14520A190_3 tLocal2;
    sub_00000001453C7260(&tLocal2);
    void* pLocal3;
    sub_0000000143CB8920(&pLocal3);
    sub_0000000143CB8AE0(pArg3, &pLocal3, &tLocal2);
    sub_00000001453C72B0(&tLocal2);
    (&pArg1->t40)->Slot9();
}
