// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143561DF0;
struct Object_143561DF0_1;
struct Object_1435927F0;
struct Object_1435927F0_1;
struct Object_1435927F0
{
    char _unk0x00[0x10];
    Object_1435927F0_1* p10;            // 0x10
    char _unk0x18[0x30];
    E8 n48;                             // 0x48
    char _unk0x49[0x297];
    void* p2E0;                         // 0x2E0
};
struct Object_1435927F0_1
{
    char _unk0x00[0x450];
    unsigned char n450;                 // 0x450
};

unsigned char sub_0000000143561DF0(Object_143561DF0*, Object_143561DF0_1*);   // 0x0000000143561DF0

// 0x00000001435927F0
void sub_00000001435927F0(Object_1435927F0* pArg1)
{
    if (pArg1->n48 == (E8)4)
    {
        return;
    }
    if (pArg1->p2E0)
    {
        sub_0000000143561DF0((Object_143561DF0*)(&pArg1->p10->n450), (Object_143561DF0_1*)pArg1->p2E0);
    }
}
