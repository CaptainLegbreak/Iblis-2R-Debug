// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141974FA0;
struct Object_141974FA0_1;
struct Object_141974FA0_2;
struct Object_141974FA0
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                 // 0x1A8
};
struct Object_141974FA0_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_141974FA0_2
{
    Object_141974FA0_1* p00;            // 0x00
};

void* sub_0000000141974FF0();   // 0x0000000141974FF0

// 0x0000000141974FA0
void sub_0000000141974FA0(void* pArg1)
{
    Object_141974FA0_2* pLocal1 = (Object_141974FA0_2*)(&((Object_141974FA0*)sub_0000000141974FF0())->n1A8);
    void* pLocal2 = pLocal1->p00->p20;
    ((void (*)(void*, void*))pLocal2)(pLocal1, pArg1);
}
