// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CE610;
struct Object_142BCDCC0;
struct Object_142BCDCC0_1;
struct Object_142BCDCC0_1
{
    char _unk0x00[0x10];
};
struct Object_142BCDCC0
{
    void* _unk0x00[11];
};
struct sub_00000001405715E0_Value
{
    sub_00000001405715E0_Value();
    void* _unk0x00[11];
};

sub_00000001405715E0_Value sub_00000001405715E0();   // 0x00000001405715E0
// iblis: differs the class is given back by value
void* sub_00000001412BE510(void*);   // 0x00000001412BE510
float sub_00000001412CE610(Object_1412CE610*);   // 0x00000001412CE610
void* sub_00000001412D1890(void*, void*);   // 0x00000001412D1890
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142BCDCC0
void sub_0000000142BCDCC0(void* pArg1, void* pArg2)
{
    int nLocal1 = -1;
    sub_00000001405715E0();
    Object_142BCDCC0_1 tLocal3;
    sub_00000001412BE510(&tLocal3);
    sub_00000001412D1890(pArg2, &nLocal1);
    sub_00000001412CE610((Object_1412CE610*)(&nLocal1));
}
