// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14531D610;
struct Object_14531D610_1;
struct Object_14531D610_2;
struct Object_14531D610_2
{
    char _unk0x00[0x38];
};
struct Object_14531D610_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_14531D610
{
    char _unk0x00[0x20];
    Object_14531D610_1* p20;                // 0x20
};

void* sub_0000000143CB8920(void*);   // 0x0000000143CB8920
void sub_0000000143CB8AE0(void*, void*, void*);   // 0x0000000143CB8AE0
void* sub_00000001453C7260(void*);   // 0x00000001453C7260
void sub_00000001453C72B0(void*);   // 0x00000001453C72B0

// 0x000000014531D610
void sub_000000014531D610(Object_14531D610* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p20->Slot2(pArg2, pArg3);
    Object_14531D610_2 tLocal1;
    sub_00000001453C7260(&tLocal1);
    void* pLocal2;
    sub_0000000143CB8920(&pLocal2);
    sub_0000000143CB8AE0(pArg3, &pLocal2, &tLocal1);
    sub_00000001453C72B0(&tLocal1);
}
