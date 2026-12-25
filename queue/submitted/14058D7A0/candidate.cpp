// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Buffer;
struct DynArray;
struct Object_1403B7FE0_1;
struct Object_14058D7A0;
struct Object_14058D7A0_1;
struct sub_0000000140383FB0_Arg;
struct sub_0000000140384160_Arg;
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_14058D7A0_1
{
    char _unk0x00[0x100];
};
struct Object_14058D7A0
{
    char _unk0x00[0x28];
};
struct Object_1403B7FE0_1
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(DynArray*);   // 0x0000000140335530
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_000000014036A8A0(sub_0000000140383FB0_Arg);   // 0x000000014036A8A0
// iblis: differs the caller makes a copy of the object: it is passed by value
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
void* sub_00000001419F4D40(void*, sub_0000000140384160_Arg, char, unsigned char);   // 0x00000001419F4D40
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x000000014058D7A0
void sub_000000014058D7A0(void* pArg1)
{
    if (!pArg1 || !strlen((const char*)pArg1))
        return;
    Object_1403B7FE0_1 tLocal1;
    sub_00000001419F4D40(&tLocal1, sub_0000000140384160_Arg(pArg1), 44, 0);
    Object_1403B7FE0_1* pLocal2 = &tLocal1;
    Object_14058D7A0* pLocal3 = (Object_14058D7A0*)sub_00000001403B7FC0(pLocal2);
    for (Object_14058D7A0* pLocal4 = (Object_14058D7A0*)sub_00000001403B7FE0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Buffer tLocal5;
        D2Value1414FAA90Strc(&tLocal5, pLocal3);
        Object_14058D7A0_1 tLocal6;
        sub_0000000140381040(&tLocal6, (void*)"spawn %s", sub_000000014033DC20(&tLocal5));
        unsigned char nLocal7;
        sub_000000014036A8A0(sub_0000000140383FB0_Arg(&tLocal6, sub_0000000140335370(&nLocal7)));
        unsigned char nLocal8;
        sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"pickup 1", sub_0000000140335370(&nLocal8)));
        FreeBuffer(tLocal5);
    }
    sub_0000000140335530((DynArray*)(&tLocal1));
}
