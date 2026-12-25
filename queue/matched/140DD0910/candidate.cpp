
enum class Prop : unsigned short { None };
struct Object_140ABA9D0;
struct Object_140DD0910;
struct Object_140DD0910_1;
struct Object_140DD0910
{
    Prop a; unsigned short b;                            // 0x00
};
struct Object_140DD0910_1
{
    char _unk0x00[0x2];
    short n02;                          // 0x02
    short n04;                          // 0x04
};

void* sub_0000000140ABA9D0(Object_140ABA9D0*);   // 0x0000000140ABA9D0

// 0x0000000140DD0910
int sub_0000000140DD0910(Object_140DD0910_1* pArg1)
{
    Object_140DD0910 tLocal1;
    sub_0000000140ABA9D0((Object_140ABA9D0*)(&tLocal1));
    switch ((int)pArg1->n02)
    {
    case 1:
    case 2:
        tLocal1.a = (Prop)pArg1->n02;
    }
    if (tLocal1.a != Prop::None)
    {
        if (pArg1->n04 > 0)
        {
            tLocal1.b = (unsigned short)(pArg1->n04 - 1);
        }
        else
        {
            tLocal1.a = Prop::None;
        }
    }
    return *(int*)&tLocal1;
}
