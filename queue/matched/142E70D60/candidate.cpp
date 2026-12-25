// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E70D60;
struct Object_142E70D60_1;
struct Object_142E70D60_2;
struct Object_142E70D60_3;
struct Object_142E70D60_4;
struct Object_142E70D60_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_142E70D60_3
{
    void* _unk0x00[2];
};
struct Object_142E70D60_2
{
    char _unk0x00[0x2];
};
struct Object_142E70D60_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x68];
    Object_142E70D60_2 t88;                 // 0x88
    char _unk0x8A[0x2];
    int n8C;                                // 0x8C
    int n90;                                // 0x90
};
struct Object_142E70D60
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    long long n18;                          // 0x18
    char _unk0x20[0x4];
    Object_142E70D60_2 t24;                 // 0x24
    char _unk0x26[0x2];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
int sub_0000000141024B70(void*);   // 0x0000000141024B70
int sub_0000000141025410(void*);   // 0x0000000141025410
void* sub_00000001436ED5D0(void*, void*);   // 0x00000001436ED5D0
void* sub_00000001436F0730();   // 0x00000001436F0730
// iblis: differs the result is used here

// 0x0000000142E70D60
void sub_0000000142E70D60(Object_142E70D60_1* pArg1, Object_142E70D60* pArg2)
{
    pArg2->p10 = pArg1->p18;
    pArg2->p00 = sub_0000000140340ED0(sub_00000001436F0730());
    pArg2->n28 = pArg1->n90;
    pArg2->n2C = pArg1->n8C;
    pArg2->t24 = pArg1->t88;
    void* pLocal1 = sub_00000001436F0730();
    Object_142E70D60_3 tLocal2;
    sub_00000001436ED5D0(pLocal1, &tLocal2);
    Object_142E70D60_4 tLocal3;
    tLocal3.n00 = sub_0000000141025410(&tLocal2);
    tLocal3.n04 = sub_0000000141024B70(&tLocal2);
    pArg2->n18 = *(long long*)&tLocal3;
}
