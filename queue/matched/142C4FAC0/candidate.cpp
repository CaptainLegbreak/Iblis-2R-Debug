// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_142C4FAC0)(void*, int, void*);
struct Object_142C4FAC0;
struct Object_142C4FAC0_1;
struct Object_142C4FAC0_1
{
    void* _unk0x00[8];
};
struct Object_142C4FAC0
{
    char _unk0x00[0x40];
};

// 0x0000000142C4FAC0
void* sub_0000000142C4FAC0(Object_142C4FAC0* pArg1, Fn_142C4FAC0* pArg2, int* pArg3, void* pArg4)
{
    Object_142C4FAC0 tLocal1;
    Object_142C4FAC0_1 tLocal2;
    tLocal1 = *(Object_142C4FAC0*)(*pArg2)(&tLocal2, *pArg3, pArg4);
    *pArg1 = tLocal1;
    return pArg1;
}
