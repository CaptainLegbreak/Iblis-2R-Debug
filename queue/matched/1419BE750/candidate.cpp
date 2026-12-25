// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BE750;
struct Object_1419BE750_1;
struct Object_1419BE750_2;
struct Object_1419BE750_3;
struct Object_1419BE750_3
{
    char _unk0x00[0x8];
    Object_1419BE750_2* p08;                // 0x08
};
struct Object_1419BE750_2
{
    char _unk0x00[0x10];
    Object_1419BE750_2* p10;                // 0x10
    Object_1419BE750* p18;                  // 0x18
};
struct Object_1419BE750_1
{
    char _unk0x00[0x10];
    Object_1419BE750* p10;                  // 0x10
};
struct Object_1419BE750
{
    char _unk0x00[0x10];
    Object_1419BE750_2* p10;                // 0x10
    char _unk0x18[0x10];
    Object_1419BE750* p28;                  // 0x28
};

void* sub_00000001419B4390(void*, void*);   // 0x00000001419B4390
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001419BE750
void sub_00000001419BE750(Object_1419BE750_3* pArg1, Object_1419BE750_1* pArg2, Object_1419BE750_2* pArg3)
{
    Object_1419BE750* pLocal1 = pArg2->p10;
    Object_1419BE750_2* pLocal2 = pArg3->p10;
    pArg3->p10 = nullptr;
    Object_1419BE750_2* pLocal3 = pArg1->p08;
    pArg1->p08 = pArg3;
    pArg3->p10 = nullptr;
    pLocal3->p10 = pArg3;
    while (pLocal1->p28)
    {
        pLocal1 = pLocal1->p28;
    }
    void* pLocal4 = operator new(48);
    pLocal1->p28 = pLocal4 ? (Object_1419BE750*)sub_00000001419B4390(pLocal4, pArg3) : nullptr;
    pLocal1->p28->p10 = pLocal2;
    pLocal2->p18 = pLocal1->p28;
}
