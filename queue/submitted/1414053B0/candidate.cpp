// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D2640;
struct Object_1412D2640_2;
struct Object_141381330;
struct Object_1413D47C0;
struct Object_1413F3EE0;
struct Object_1414053B0;
struct Object_1414053B0_1;
struct Object_1414053B0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1414053B0
{
    char _unk0x00[0x160];
};

void* sub_0000000141265830(void*);   // 0x0000000141265830
void* sub_00000001412C3860(void*, void*);   // 0x00000001412C3860
void sub_00000001412CEA40(void*);   // 0x00000001412CEA40
// iblis: differs a destructor, called for a part of the object
void* sub_00000001412D2640(Object_1412D2640*, Object_1412D2640_2*);   // 0x00000001412D2640
void* sub_0000000141381330(Object_141381330*, long long);   // 0x0000000141381330
void* sub_00000001413D47C0(Object_1413D47C0*);   // 0x00000001413D47C0
void sub_00000001413F3EE0(Object_1413F3EE0*);   // 0x00000001413F3EE0

// 0x00000001414053B0
void sub_00000001414053B0(Object_1414053B0_1* pArg1, void* pArg2)
{
    Object_1414053B0 tLocal1;
    sub_00000001412C3860(&tLocal1, sub_0000000141265830(sub_00000001413D47C0((Object_1413D47C0*)(&pArg1->n48))));
    Object_1412D2640_2* pLocal2 = (Object_1412D2640_2*)sub_0000000141265830(&tLocal1);
    Object_141381330* pLocal3 = (Object_141381330*)(&pArg1->n48);
    sub_00000001412D2640((Object_1412D2640*)sub_0000000141381330(pLocal3, (long long)pArg2), pLocal2);
    sub_00000001413F3EE0((Object_1413F3EE0*)(&pArg1->n48));
    sub_00000001412CEA40(&tLocal1);
}
