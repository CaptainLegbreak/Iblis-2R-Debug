// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_141438110;
struct Object_141438110_1;
struct Object_141438110_2;
struct Object_141438110_3;
struct Object_141438110
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x13];
    E8 n2C;                             // 0x2C
};
struct Object_141438110_1
{
    unsigned char n00;                  // 0x00
};
struct Object_141438110_2
{
    void* _unk0x00[2];
};
struct Object_141438110_3
{
    unsigned char n00;                  // 0x00
};

bool sub_000000014143A550(void*, void*);   // 0x000000014143A550
bool sub_000000014143A630(void*, void*);   // 0x000000014143A630
void* sub_00000001419EA9C0(void*);   // 0x00000001419EA9C0

// 0x0000000141438110
bool sub_0000000141438110(Object_141438110* pArg1)
{
    Object_141438110_2 tLocal2;
    void* pLocal1;
    return pArg1->n2C > (E8)0 || sub_000000014143A550(sub_00000001419EA9C0(&pLocal1), &((Object_141438110_1*)(&pArg1->n10))->n00) || sub_000000014143A630(sub_00000001419EA9C0(&tLocal2), &((Object_141438110_3*)(&pArg1->n18))->n00);
}
