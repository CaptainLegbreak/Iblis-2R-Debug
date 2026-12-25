// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145791990;
struct Object_145791990_1;
struct Object_145791990_2;
struct Object_145791990_3;
struct Object_145791990_4;
struct Object_145791990_5;
struct sub_000000014033A950_Object;
struct Object_145791990_5
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_145791990_4
{
    char _unk0x00[0x18];
};
struct Object_145791990_3
{
    char _unk0x00[0x18];
};
struct Object_145791990_2
{
    char _unk0x00[0x80];
};
struct Object_145791990_1
{
    virtual void Slot0();
    virtual void* Slot1(void*);
};
struct Object_145791990
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
float sub_0000000145157EA0(void*);   // 0x0000000145157EA0
bool sub_0000000145793BB0(void*, void*);   // 0x0000000145793BB0
bool sub_00000001457953D0(void*, void*);   // 0x00000001457953D0
void* sub_0000000145795740(void*);   // 0x0000000145795740
void* sub_0000000145795760(void*);   // 0x0000000145795760
void* sub_0000000145797110(void*, void*);   // 0x0000000145797110
void* sub_0000000145797BF0(void*, void*, void*);   // 0x0000000145797BF0

// 0x0000000145791990
unsigned char sub_0000000145791990(Object_145791990* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n68);
    void* pLocal2 = &pArg1->n70;
    Object_145791990_1* pLocal3 = (Object_145791990_1*)sub_0000000145795740(pArg2);
    Object_145791990_2 tLocal4;
    Object_145791990_3 tLocal5;
    sub_0000000145797BF0(pLocal2, &tLocal5, pLocal3->Slot1(&tLocal4));
    sub_0000000145157EA0(&tLocal4);
    void* pLocal6 = &pArg1->n70;
    Object_145791990_4 tLocal7;
    bool bLocal8 = sub_00000001457953D0(&tLocal5, sub_0000000145797110(pLocal6, &tLocal7)) && sub_0000000145793BB0(&((Object_145791990_5*)sub_0000000145795760(&tLocal5))->n80, pArg2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return bLocal8;
}
