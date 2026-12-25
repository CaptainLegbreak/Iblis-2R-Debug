// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_140748F30;
struct Object_140748F30_1;
struct Object_140748F30_2;
struct Object_140748F30_3;
struct UNIT;
struct Object_140748F30_3
{
    void* _unk0x00[3];
};
struct Object_140748F30_2
{
    void* _unk0x00[3];
};
struct Object_140748F30_1
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
};
struct Object_140748F30
{
    void* _unk0x00[3];
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_0000000140748EE0(void*);   // 0x0000000140748EE0
void* sub_000000014074B750(void*);   // 0x000000014074B750
void sub_000000014074B9E0(void*);   // 0x000000014074B9E0
void* sub_000000014074BAA0(void*, void*);   // 0x000000014074BAA0
void* sub_000000014074C510(void*, void*);   // 0x000000014074C510
void* sub_000000014074C6D0(void*);   // 0x000000014074C6D0
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6AF80(void*, void*, void*);   // 0x0000000140A6AF80
void* sub_0000000140A6B060(void*, void*);   // 0x0000000140A6B060

// 0x0000000140748F30
void* sub_0000000140748F30(Object_140748F30_1* pArg1)
{
    Object_140748F30 tLocal1;
    sub_000000014074B750(&tLocal1);
    void* pLocal2;
    if (sub_0000000140748EE0(pArg1))
    {
        Object_140748F30_2 tLocal3;
        sub_000000014074BAA0(&tLocal1, sub_0000000140A6B060(&tLocal3, UNITS_GetInventory(sub_000000014039CEC0(sub_0000000140367E00()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp", 0x46A)));
        sub_000000014074B9E0(&tLocal3);
        pLocal2 = pArg1->p170;
    }
    else
    {
        UNIT* pLocal4 = sub_000000014039CEC0(sub_0000000140367E00());
        D2InventoryStrc* pLocal5 = UNITS_GetInventory(sub_000000014039CEC0(sub_0000000140367E00()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp", 0x46F);
        Object_140748F30_3 tLocal6;
        sub_000000014074BAA0(&tLocal1, sub_0000000140A6AF80(&tLocal6, pLocal5, pLocal4));
        sub_000000014074B9E0(&tLocal6);
        pLocal2 = pArg1->p168;
    }
    void* pLocal7 = pLocal2 < sub_000000014074C6D0(&tLocal1) ? *(void**)sub_000000014074C510(&tLocal1, pLocal2) : nullptr;
    sub_000000014074B9E0(&tLocal1);
    return pLocal7;
}
