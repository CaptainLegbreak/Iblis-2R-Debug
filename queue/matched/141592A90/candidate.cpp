// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct Object_141592A90;
struct UISystem;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_141592A90
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern void* g_000000014AAE1FC8;   // 0x000000014AAE1FC8
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void sub_0000000140535F70(unsigned char);   // 0x0000000140535F70
void sub_0000000140536090(int, int);   // 0x0000000140536090
void* sub_00000001405B5AC0(void*, void*);   // 0x00000001405B5AC0
bool sub_0000000141592130();   // 0x0000000141592130
bool sub_0000000141598540(void*);   // 0x0000000141598540

// 0x0000000141592A90
unsigned char sub_0000000141592A90(Object_141592A90* pArg1)
{
    if (sub_0000000141592130())
        return 1;
    sub_0000000140535F70(1);
    sub_0000000140536090(pArg1->n04, pArg1->n08);
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"InputMessage", (void*)12), sub_000000014035B680_Arg((void*)"BindableMouseButtonDown", (void*)23));
    ((UISystem*)sub_00000001405B5AC0(pLocal2, pArg1))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    return g_000000014AAE1FC8 ? sub_0000000141598540(g_000000014AAE1FC8) : false;
}
