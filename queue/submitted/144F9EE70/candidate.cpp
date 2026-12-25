// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144F9EE70)(void*);
struct Object_144F9EE70;
struct Object_144F9EE70_1;
struct Object_144F9EE70_2;
struct Object_144F9EE70_2
{
    char _unk0x00[0x10];
};
struct Object_144F9EE70_1
{
    Object_144F9EE70_2* p00;                // 0x00
    Object_144F9EE70_2* p08;                // 0x08
    Object_144F9EE70* p10;                  // 0x10
    Object_144F9EE70* p18;                  // 0x18
    void* _unk0x20[1];
};
struct Object_144F9EE70
{
    void* _unk0x00[4096];
};

// 0x0000000144F9EE70
void sub_0000000144F9EE70(Object_144F9EE70_1** pArg1, Fn_144F9EE70 pArg2)
{
    Object_144F9EE70 tLocal1;
    Object_144F9EE70_1 tLocal2;
    tLocal2.p18 = &tLocal1;
    tLocal2.p10 = &tLocal1;
    Object_144F9EE70_2 tLocal3;
    tLocal2.p08 = &tLocal3;
    tLocal2.p00 = &tLocal3;
    *pArg1 = &tLocal2;
    pArg2(pArg1);
}
