// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406EAA40;
struct Object_1406EB990;
struct Object_142C8FD90;
struct Object_142C8FEA0_1;
struct Object_142C8FEA0_2;
struct Object_142D008A0_1;
struct Object_142CE2AF0;
struct Object_142CE2AF0_1;
struct Object_142CE2AF0_1;
struct Object_142CE2AF0_1;
struct Object_142CE2AF0_1;
struct Object_142CE2AF0_1;
struct Object_142CE2AF0_1;
struct Object_142CE2AF0_1;
struct Object_142CE2AF0_1;
struct Object_142CE2AF0_1;
struct Object_142CE2AF0_1;
struct Object_142CE2AF0_1;
struct Object_142CE2AF0_1;
struct Object_142CE2AF0_1;
struct Object_142CE2AF0_14;
struct Object_142CE2AF0_15;
struct Object_142CE2AF0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    void* p20;                          // 0x20
};
struct alignas(8) Object_142CE2AF0_1
{
    Object_142CE2AF0_1() = default;
    Object_142CE2AF0_1(int, int, int);
    void* _unk0x00[2];
};
struct alignas(8) Object_142CE2AF0_14
{
    void* _unk0x00[9];
};
struct alignas(8) Object_142CE2AF0_15
{
    void* _unk0x00[9];
};

struct Class_1406EAA40
{
    Object_142CE2AF0_1 sub_00000001406EAA40();   // 0x00000001406EAA40
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
struct Class_1406EB990
{
    Object_142CE2AF0_1 sub_00000001406EB990();   // 0x00000001406EB990
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
struct Class_142D008A0
{
    Object_142CE2AF0_1 sub_0000000142D008A0(void*);   // 0x0000000142D008A0
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
void* sub_0000000142C8FD90(Object_142C8FD90*, Object_142CE2AF0_1, Object_142CE2AF0_1, Object_142CE2AF0_1, Object_142CE2AF0_1, void*);   // 0x0000000142C8FD90
// iblis: differs a struct is passed by value
void* sub_0000000142C8FEA0(Object_142C8FEA0_2*, Object_142C8FEA0_1*);   // 0x0000000142C8FEA0
void* sub_0000000142C8FF70(Object_142C8FD90*);   // 0x0000000142C8FF70
bool sub_0000000142CA8240(void*);   // 0x0000000142CA8240

// 0x0000000142CE2AF0
void* sub_0000000142CE2AF0(Object_142CE2AF0* pArg1, void* pArg2)
{
    void* pLocal16;
    if (sub_0000000142CA8240(pArg1))
    {
        void* pLocal1 = pArg1->p20;
        Object_142CE2AF0_1 tLocal2;
        tLocal2 = ((Class_1406EAA40*)pLocal1)->sub_00000001406EAA40();
        Object_142CE2AF0_1 tLocal3;
        tLocal3 = tLocal2;
        Object_142CE2AF0_1 tLocal4;
        tLocal4 = tLocal3;
        void* pLocal5 = pArg1->p20;
        Object_142CE2AF0_1 tLocal6;
        tLocal6 = ((Class_1406EB990*)pLocal5)->sub_00000001406EB990();
        Object_142CE2AF0_1 tLocal7;
        tLocal7 = tLocal6;
        Object_142CE2AF0_1 tLocal8;
        tLocal8 = tLocal7;
        void* pLocal9 = pArg1->p20;
        Object_142CE2AF0_1 tLocal10;
        tLocal10 = ((Class_1406EAA40*)pLocal9)->sub_00000001406EAA40();
        Object_142CE2AF0_1 tLocal11;
        tLocal11 = tLocal10;
        Object_142CE2AF0_1 tLocal12;
        tLocal12 = tLocal11;
        Object_142CE2AF0_1 tLocal13;
        tLocal13 = ((Class_142D008A0*)pArg1)->sub_0000000142D008A0(pArg1->p20);
        Object_142CE2AF0_1 tLocal14;
        tLocal14 = tLocal13;
        Object_142CE2AF0_1 tLocal15;
        tLocal15 = tLocal14;
        Object_142CE2AF0_14 tLocal17;
        pLocal16 = sub_0000000142C8FD90((Object_142C8FD90*)(&tLocal17), tLocal4, tLocal8, tLocal12, tLocal15, &pArg1->n18);
    }
    else
    {
        Object_142CE2AF0_15 tLocal18;
        pLocal16 = sub_0000000142C8FF70((Object_142C8FD90*)(&tLocal18));
    }
    void* pLocal19 = pLocal16;
    sub_0000000142C8FEA0((Object_142C8FEA0_2*)pArg2, (Object_142C8FEA0_1*)pLocal19);
    return pArg2;
}
